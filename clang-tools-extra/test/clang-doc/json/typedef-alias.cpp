// RUN: rm -rf %t && mkdir -p %t
// RUN: clang-doc --format=json --pretty-json --output=%t --executor=standalone %S/../Inputs/typedef-alias.cpp
// RUN: FileCheck %s < %t/json/GlobalNamespace/index.json --check-prefix=GLOBAL
// RUN: FileCheck %s < %t/json/GlobalNamespace/_ZTV6Vector.json --check-prefix=VECTOR

// GLOBAL:      "Name": "u_long",
// GLOBAL-NEXT: "TypeDeclaration": "using u_long = unsigned long",
// GLOBAL:      "Name": "IntPtr",
// GLOBAL-NEXT: "TypeDeclaration": "",
// GLOBAL:      "Name": "Vec",
// GLOBAL:      "TypeDeclaration": "template <typename T> using Vec = Vector<T>",
// GLOBAL:      "Name": "IntVec",
// GLOBAL-NEXT: "TypeDeclaration": "using IntVec = Vector<int>",

// VECTOR:      "Name": "Ptr",
// VECTOR:      "TypeDeclaration": "using Ptr = IntPtr",
