# Function: `CacheLastSettingsDWCineyCam`

> **Qualified Name:** `CCam::CacheLastSettingsDWCineyCam`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c04cc` |
| **Signature** | `void CacheLastSettingsDWCineyCam(CCam * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x5c04cc` .. `0x5c057b` |

## Function Metadata

**Comment:**

Camera.cpp:17387
DWARF DIE: 984ea3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CacheLastSettingsDWCineyCam(CCam * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c04cc
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: void CacheLastSettingsDWCineyCam(CCam * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * TYPE: CCam * | CCam
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:17387
   DWARF DIE: 984ea3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CacheLastSettingsDWCineyCam(CCam * this) */

void __thiscall CCam::CacheLastSettingsDWCineyCam(CCam *this)

{
  CVector *v2;
  CVector CVar1;
  
                    /* Unresolved local var: CVector TempRight@[???] */
  DWCineyCamLastUp.super_RwV3d.z = (this->Up).super_RwV3d.z;
  v2 = &this->Up;
  DWCineyCamLastUp.super_RwV3d.x = (v2->super_RwV3d).x;
  DWCineyCamLastUp.super_RwV3d.y = (v2->super_RwV3d).y;
  CVar1 = CrossProduct(&this->Front,v2);
  DWCineyCamLastRight.super_RwV3d.x = CVar1.super_RwV3d.x;
  DWCineyCamLastRight.super_RwV3d.y = CVar1.super_RwV3d.y;
  DWCineyCamLastRight.super_RwV3d.z = CVar1.super_RwV3d.z;
  DWCineyCamLastFwd.super_RwV3d.z = (this->Front).super_RwV3d.z;
  DWCineyCamLastFwd.super_RwV3d.x = (this->Front).super_RwV3d.x;
  DWCineyCamLastFwd.super_RwV3d.y = (this->Front).super_RwV3d.y;
  DWCineyCamLastFov = this->FOV;
  DWCineyCamLastNearClip = (Scene.camera)->nearPlane;
  DWCineyCamLastPos.super_RwV3d.z = (this->Source).super_RwV3d.z;
  DWCineyCamLastPos.super_RwV3d.x = (this->Source).super_RwV3d.x;
  DWCineyCamLastPos.super_RwV3d.y = (this->Source).super_RwV3d.y;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c04e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5c04e0` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5c04e0` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5c04e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000089, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5c04e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5c04ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5c04f4` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5c04f4` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5c04f4` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5c04f4` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5c04f4` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 11 | `0x5c04f4` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8)` | Load value from memory address |
| 12 | `0x5c04f4` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8)` | Load value from memory address |
| 13 | `0x5c04fc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 14 | `0x5c04fc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x5c04fc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x5c04fc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x5c04fc` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5c04fc` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5c04fc` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(register, 0x4040, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5c04fc` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(unique, 0x48f00, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5c04fc` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5c04fc` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5c04fc` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5c04fc` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5c04fc` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5c04fc` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5c04fc` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5c04fc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5c0510` | **COPY** | `(ram, 0xcbba6c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 30 | `0x5c0510` | **COPY** | `(ram, 0xcbba70, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 31 | `0x5c0514` | **COPY** | `(ram, 0xcbba74, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 32 | `0x5c0518` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x5c0518` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5c0518` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5c0518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000099, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5c0520` | **COPY** | `(ram, 0xcbba80, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 37 | `0x5c0524` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5c0524` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5c0524` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5c0524` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5c0524` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5c0524` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x10000111, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5c0528` | **PIECE** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba7c, 4), (ram, 0xcbba78, 4)` | Concatenate two values into a larger one |
| 44 | `0x5c0528` | **LOAD** | `(ram, 0xcbba78, 4)` | `(const, 0x1b1, 4), (unique, 0x10000101, 8)` | Load value from memory address |
| 45 | `0x5c0528` | **LOAD** | `(ram, 0xcbba7c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000119, 8)` | Load value from memory address |
| 46 | `0x5c0530` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x5c0530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5c0540` | **COPY** | `(ram, 0xcbba84, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 49 | `0x5c0544` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x5c0544` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xd9b378, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5c0554` | **COPY** | `(ram, 0xcbba88, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 52 | `0x5c0558` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x5c0558` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5c0558` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5c0558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5c0568` | **COPY** | `(ram, 0xcbba5c, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 57 | `0x5c056c` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5c056c` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5c056c` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5c056c` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5c056c` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5c056c` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x10000141, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5c0570` | **PIECE** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba58, 4), (ram, 0xcbba54, 4)` | Concatenate two values into a larger one |
| 64 | `0x5c0570` | **LOAD** | `(ram, 0xcbba54, 4)` | `(const, 0x1b1, 4), (unique, 0x10000131, 8)` | Load value from memory address |
| 65 | `0x5c0570` | **LOAD** | `(ram, 0xcbba58, 4)` | `(const, 0x1b1, 4), (unique, 0x10000149, 8)` | Load value from memory address |
| 66 | `0x5c0578` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 67 | `0x5c0578` | **COPY** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8)` | Direct copy/assignment of a value |
| 68 | `0x5c0578` | **COPY** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4)` | Direct copy/assignment of a value |
| 69 | `0x5c0578` | **COPY** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8)` | Direct copy/assignment of a value |
| 70 | `0x5c0578` | **COPY** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4)` | Direct copy/assignment of a value |
| 71 | `0x5c0578` | **COPY** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4)` | Direct copy/assignment of a value |
| 72 | `0x5c0578` | **COPY** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4)` | Direct copy/assignment of a value |
| 73 | `0x5c0578` | **COPY** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4)` | Direct copy/assignment of a value |
| 74 | `0x5c0578` | **COPY** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8)` | Direct copy/assignment of a value |
| 75 | `0x5c0578` | **COPY** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4)` | Direct copy/assignment of a value |
| 76 | `0x5c0578` | **COPY** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4)` | Direct copy/assignment of a value |
| 77 | `0x5c0578` | **COPY** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4)` | Direct copy/assignment of a value |
| 78 | `0x5c0578` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 173 | 216 | 43 |
| CVar1 | (VARIABLE, 0x0, 12) | ? | — | 44 | 122 | 78 |
| v2 | (unique, 0x23700, 8) | ? | — | 44 | 199 | 155 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCam * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 18

## Decompiler AST

Nodes: 160 | Edges: 159

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c04cc | — |
| stmt_0 | StmtNode | load | 0x5c04e0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c04e0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c04e0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c04e0 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000089, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c04e8 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c04ec | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c04f4 | 6 |
| expr_13 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c04f4 | 7 |
| expr_15 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c04f4 | 8 |
| expr_17 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c04f4 | 9 |
| expr_19 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000e1, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c04f4 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_22 | StmtNode | load | 0x5c04f4 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100000d9, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5c04f4 | 12 |
| expr_25 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100000e9, 8) | — | — |
| stmt_26 | StmtNode | call | 0x5c04fc | 13 |
| expr_27 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x2370... | — | — |
| stmt_28 | StmtNode | assignment | 0x5c04fc | 14 |
| expr_29 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5c04fc | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c04fc | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c04fc | 17 |
| expr_35 | ExprNode | (ram, 0xcbba54, 8) (ram, 0xcbba54, 8), (const, 0x2c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c04fc | 18 |
| expr_37 | ExprNode | (ram, 0xcbba5c, 4) (ram, 0xcbba5c, 4), (const, 0x2c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5c04fc | 19 |
| expr_39 | ExprNode | (ram, 0xcbba60, 8) (register, 0x4040, 8), (const, 0x2c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5c04fc | 20 |
| expr_41 | ExprNode | (ram, 0xcbba68, 4) (unique, 0x48f00, 4), (const, 0x2c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5c04fc | 21 |
| expr_43 | ExprNode | (ram, 0xcbba6c, 4) (ram, 0xcbba6c, 4), (const, 0x2c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5c04fc | 22 |
| expr_45 | ExprNode | (ram, 0xcbba70, 4) (ram, 0xcbba70, 4), (const, 0x2c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5c04fc | 23 |
| expr_47 | ExprNode | (ram, 0xcbba74, 4) (ram, 0xcbba74, 4), (const, 0x2c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c04fc | 24 |
| expr_49 | ExprNode | (ram, 0xcbba78, 8) (ram, 0xcbba78, 8), (const, 0x2c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5c04fc | 25 |
| expr_51 | ExprNode | (ram, 0xcbba80, 4) (ram, 0xcbba80, 4), (const, 0x2c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5c04fc | 26 |
| expr_53 | ExprNode | (ram, 0xcbba84, 4) (ram, 0xcbba84, 4), (const, 0x2c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5c04fc | 27 |
| expr_55 | ExprNode | (ram, 0xcbba88, 4) (ram, 0xcbba88, 4), (const, 0x2c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5c04fc | 28 |
| expr_57 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x2c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5c0510 | 29 |
| expr_59 | ExprNode | (ram, 0xcbba6c, 4) (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5c0510 | 30 |
| expr_61 | ExprNode | (ram, 0xcbba70, 4) (register, 0x5020, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5c0514 | 31 |
| expr_63 | ExprNode | (ram, 0xcbba74, 4) (register, 0x5040, 4) | — | — |
| stmt_64 | StmtNode | load | 0x5c0518 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5c0518 | 33 |
| expr_67 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5c0518 | 34 |
| expr_69 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5c0518 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000099, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5c0520 | 36 |
| expr_73 | ExprNode | (ram, 0xcbba80, 4) (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5c0524 | 37 |
| expr_75 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5c0524 | 38 |
| expr_77 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5c0524 | 39 |
| expr_79 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5c0524 | 40 |
| expr_81 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5c0524 | 41 |
| expr_83 | ExprNode | (unique, 0x10000111, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5c0524 | 42 |
| expr_85 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000111, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5c0528 | 43 |
| expr_87 | ExprNode | (ram, 0xcbba78, 8) (ram, 0xcbba7c, 4), (ram, 0xcbba78, 4) | — | — |
| stmt_88 | StmtNode | load | 0x5c0528 | 44 |
| expr_89 | ExprNode | (ram, 0xcbba78, 4) (const, 0x1b1, 4), (unique, 0x10000101, 8) | — | — |
| stmt_90 | StmtNode | load | 0x5c0528 | 45 |
| expr_91 | ExprNode | (ram, 0xcbba7c, 4) (const, 0x1b1, 4), (unique, 0x10000119, 8) | — | — |
| stmt_92 | StmtNode | load | 0x5c0530 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5c0530 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5c0540 | 48 |
| expr_97 | ExprNode | (ram, 0xcbba84, 4) (unique, 0x48f00, 4) | — | — |
| stmt_98 | StmtNode | load | 0x5c0544 | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5c0544 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (ram, 0xd9b378, 8), (const, 0xa8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5c0554 | 51 |
| expr_103 | ExprNode | (ram, 0xcbba88, 4) (unique, 0x48f00, 4) | — | — |
| stmt_104 | StmtNode | load | 0x5c0558 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5c0558 | 53 |
| expr_107 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5c0558 | 54 |
| expr_109 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5c0558 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a9, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5c0568 | 56 |
| expr_113 | ExprNode | (ram, 0xcbba5c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5c056c | 57 |
| expr_115 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5c056c | 58 |
| expr_117 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000121, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5c056c | 59 |
| expr_119 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5c056c | 60 |
| expr_121 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5c056c | 61 |
| expr_123 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5c056c | 62 |
| expr_125 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000141, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5c0570 | 63 |
| expr_127 | ExprNode | (ram, 0xcbba54, 8) (ram, 0xcbba58, 4), (ram, 0xcbba54, 4) | — | — |
| stmt_128 | StmtNode | load | 0x5c0570 | 64 |
| expr_129 | ExprNode | (ram, 0xcbba54, 4) (const, 0x1b1, 4), (unique, 0x10000131, 8) | — | — |
| stmt_130 | StmtNode | load | 0x5c0570 | 65 |
| expr_131 | ExprNode | (ram, 0xcbba58, 4) (const, 0x1b1, 4), (unique, 0x10000149, 8) | — | — |
| stmt_132 | StmtNode | return | 0x5c0578 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5c0578 | 67 |
| expr_135 | ExprNode | (ram, 0xcbba54, 8) (ram, 0xcbba54, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5c0578 | 68 |
| expr_137 | ExprNode | (ram, 0xcbba5c, 4) (ram, 0xcbba5c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5c0578 | 69 |
| expr_139 | ExprNode | (ram, 0xcbba60, 8) (ram, 0xcbba60, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5c0578 | 70 |
| expr_141 | ExprNode | (ram, 0xcbba68, 4) (ram, 0xcbba68, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5c0578 | 71 |
| expr_143 | ExprNode | (ram, 0xcbba6c, 4) (ram, 0xcbba6c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5c0578 | 72 |
| expr_145 | ExprNode | (ram, 0xcbba70, 4) (ram, 0xcbba70, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5c0578 | 73 |
| expr_147 | ExprNode | (ram, 0xcbba74, 4) (ram, 0xcbba74, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5c0578 | 74 |
| expr_149 | ExprNode | (ram, 0xcbba78, 8) (ram, 0xcbba78, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5c0578 | 75 |
| expr_151 | ExprNode | (ram, 0xcbba80, 4) (ram, 0xcbba80, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5c0578 | 76 |
| expr_153 | ExprNode | (ram, 0xcbba84, 4) (ram, 0xcbba84, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5c0578 | 77 |
| expr_155 | ExprNode | (ram, 0xcbba88, 4) (ram, 0xcbba88, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5c0578 | 78 |
| expr_157 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c04e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5c04e0 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 2 | 0x5c04e0 | (unique, 0x10000089, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5c04e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000089, 8), (const, 0x8, 8) | inferred |
| 4 | 0x5c04e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 5 | 0x5c04ec | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 6 | 0x5c04f4 | (unique, 0x100000d1, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5c04f4 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5c04f4 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5c04f4 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x4, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100000e1, 8), (const, 0x4, 8) | inferred |
| 10 | 0x5c04f4 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 11 | 0x5c04f4 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100000d9, 8) | exact |
| 12 | 0x5c04f4 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100000e9, 8) | exact |
| 13 | 0x5c04fc | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x5c04fc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 15 | 0x5c04fc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 16 | 0x5c04fc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 17 | 0x5c04fc | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0x2c, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0x2c, 4) | inferred |
| 18 | 0x5c04fc | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0x2c, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0x2c, 4) | inferred |
| 19 | 0x5c04fc | (ram, 0xcbba60, 8) = indirect((register, 0x4040, 8), (const, 0x2c, 4)) | (ram, 0xcbba60, 8) | (register, 0x4040, 8), (const, 0x2c, 4) | inferred |
| 20 | 0x5c04fc | (ram, 0xcbba68, 4) = indirect((unique, 0x48f00, 4), (const, 0x2c, 4)) | (ram, 0xcbba68, 4) | (unique, 0x48f00, 4), (const, 0x2c, 4) | inferred |
| 21 | 0x5c04fc | (ram, 0xcbba6c, 4) = indirect((ram, 0xcbba6c, 4), (const, 0x2c, 4)) | (ram, 0xcbba6c, 4) | (ram, 0xcbba6c, 4), (const, 0x2c, 4) | inferred |
| 22 | 0x5c04fc | (ram, 0xcbba70, 4) = indirect((ram, 0xcbba70, 4), (const, 0x2c, 4)) | (ram, 0xcbba70, 4) | (ram, 0xcbba70, 4), (const, 0x2c, 4) | inferred |
| 23 | 0x5c04fc | (ram, 0xcbba74, 4) = indirect((ram, 0xcbba74, 4), (const, 0x2c, 4)) | (ram, 0xcbba74, 4) | (ram, 0xcbba74, 4), (const, 0x2c, 4) | inferred |
| 24 | 0x5c04fc | (ram, 0xcbba78, 8) = indirect((ram, 0xcbba78, 8), (const, 0x2c, 4)) | (ram, 0xcbba78, 8) | (ram, 0xcbba78, 8), (const, 0x2c, 4) | inferred |
| 25 | 0x5c04fc | (ram, 0xcbba80, 4) = indirect((ram, 0xcbba80, 4), (const, 0x2c, 4)) | (ram, 0xcbba80, 4) | (ram, 0xcbba80, 4), (const, 0x2c, 4) | inferred |
| 26 | 0x5c04fc | (ram, 0xcbba84, 4) = indirect((ram, 0xcbba84, 4), (const, 0x2c, 4)) | (ram, 0xcbba84, 4) | (ram, 0xcbba84, 4), (const, 0x2c, 4) | inferred |
| 27 | 0x5c04fc | (ram, 0xcbba88, 4) = indirect((ram, 0xcbba88, 4), (const, 0x2c, 4)) | (ram, 0xcbba88, 4) | (ram, 0xcbba88, 4), (const, 0x2c, 4) | inferred |
| 28 | 0x5c04fc | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x2c, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x2c, 4) | inferred |
| 29 | 0x5c0510 | (ram, 0xcbba6c, 4) = copy((register, 0x5000, 4)) | (ram, 0xcbba6c, 4) | (register, 0x5000, 4) | inferred |
| 30 | 0x5c0510 | (ram, 0xcbba70, 4) = copy((register, 0x5020, 4)) | (ram, 0xcbba70, 4) | (register, 0x5020, 4) | inferred |
| 31 | 0x5c0514 | (ram, 0xcbba74, 4) = copy((register, 0x5040, 4)) | (ram, 0xcbba74, 4) | (register, 0x5040, 4) | inferred |
| 32 | 0x5c0518 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x5c0518 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 34 | 0x5c0518 | (unique, 0x10000099, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5c0518 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000099, 8), (const, 0x8, 8) | inferred |
| 36 | 0x5c0520 | (ram, 0xcbba80, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xcbba80, 4) | (unique, 0x48f00, 4) | inferred |
| 37 | 0x5c0524 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 38 | 0x5c0524 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5c0524 | (unique, 0x10000101, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5c0524 | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 41 | 0x5c0524 | (unique, 0x10000111, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5c0524 | (unique, 0x10000119, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x4, 8)) | (unique, 0x10000119, 8) | (unique, 0x10000111, 8), (const, 0x4, 8) | inferred |
| 43 | 0x5c0528 | (ram, 0xcbba78, 8) = piece((ram, 0xcbba7c, 4), (ram, 0xcbba78, 4)) | (ram, 0xcbba78, 8) | (ram, 0xcbba7c, 4), (ram, 0xcbba78, 4) | inferred |
| 44 | 0x5c0528 | (ram, 0xcbba78, 4) = *((const, 0x1b1, 4)) | (ram, 0xcbba78, 4) | (const, 0x1b1, 4), (unique, 0x10000101, 8) | exact |
| 45 | 0x5c0528 | (ram, 0xcbba7c, 4) = *((const, 0x1b1, 4)) | (ram, 0xcbba7c, 4) | (const, 0x1b1, 4), (unique, 0x10000119, 8) | exact |
| 46 | 0x5c0530 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x5c0530 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 48 | 0x5c0540 | (ram, 0xcbba84, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xcbba84, 4) | (unique, 0x48f00, 4) | inferred |
| 49 | 0x5c0544 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x5c0544 | (unique, 0xc000, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (ram, 0xd9b378, 8), (const, 0xa8, 8) | inferred |
| 51 | 0x5c0554 | (ram, 0xcbba88, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xcbba88, 4) | (unique, 0x48f00, 4) | inferred |
| 52 | 0x5c0558 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x5c0558 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 54 | 0x5c0558 | (unique, 0x100000a9, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5c0558 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a9, 8), (const, 0x8, 8) | inferred |
| 56 | 0x5c0568 | (ram, 0xcbba5c, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xcbba5c, 4) | (unique, 0x48f00, 4) | inferred |
| 57 | 0x5c056c | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 58 | 0x5c056c | (unique, 0x10000129, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000121, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5c056c | (unique, 0x10000131, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 60 | 0x5c056c | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 61 | 0x5c056c | (unique, 0x10000141, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5c056c | (unique, 0x10000149, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x4, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000141, 8), (const, 0x4, 8) | inferred |
| 63 | 0x5c0570 | (ram, 0xcbba54, 8) = piece((ram, 0xcbba58, 4), (ram, 0xcbba54, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba58, 4), (ram, 0xcbba54, 4) | inferred |
| 64 | 0x5c0570 | (ram, 0xcbba54, 4) = *((const, 0x1b1, 4)) | (ram, 0xcbba54, 4) | (const, 0x1b1, 4), (unique, 0x10000131, 8) | exact |
| 65 | 0x5c0570 | (ram, 0xcbba58, 4) = *((const, 0x1b1, 4)) | (ram, 0xcbba58, 4) | (const, 0x1b1, 4), (unique, 0x10000149, 8) | exact |
| 66 | 0x5c0578 | return  |  | (const, 0x0, 8) | inferred |
| 67 | 0x5c0578 | (ram, 0xcbba54, 8) = copy((ram, 0xcbba54, 8)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8) | inferred |
| 68 | 0x5c0578 | (ram, 0xcbba5c, 4) = copy((ram, 0xcbba5c, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4) | inferred |
| 69 | 0x5c0578 | (ram, 0xcbba60, 8) = copy((ram, 0xcbba60, 8)) | (ram, 0xcbba60, 8) | (ram, 0xcbba60, 8) | inferred |
| 70 | 0x5c0578 | (ram, 0xcbba68, 4) = copy((ram, 0xcbba68, 4)) | (ram, 0xcbba68, 4) | (ram, 0xcbba68, 4) | inferred |
| 71 | 0x5c0578 | (ram, 0xcbba6c, 4) = copy((ram, 0xcbba6c, 4)) | (ram, 0xcbba6c, 4) | (ram, 0xcbba6c, 4) | inferred |
| 72 | 0x5c0578 | (ram, 0xcbba70, 4) = copy((ram, 0xcbba70, 4)) | (ram, 0xcbba70, 4) | (ram, 0xcbba70, 4) | inferred |
| 73 | 0x5c0578 | (ram, 0xcbba74, 4) = copy((ram, 0xcbba74, 4)) | (ram, 0xcbba74, 4) | (ram, 0xcbba74, 4) | inferred |
| 74 | 0x5c0578 | (ram, 0xcbba78, 8) = copy((ram, 0xcbba78, 8)) | (ram, 0xcbba78, 8) | (ram, 0xcbba78, 8) | inferred |
| 75 | 0x5c0578 | (ram, 0xcbba80, 4) = copy((ram, 0xcbba80, 4)) | (ram, 0xcbba80, 4) | (ram, 0xcbba80, 4) | inferred |
| 76 | 0x5c0578 | (ram, 0xcbba84, 4) = copy((ram, 0xcbba84, 4)) | (ram, 0xcbba84, 4) | (ram, 0xcbba84, 4) | inferred |
| 77 | 0x5c0578 | (ram, 0xcbba88, 4) = copy((ram, 0xcbba88, 4)) | (ram, 0xcbba88, 4) | (ram, 0xcbba88, 4) | inferred |
| 78 | 0x5c0578 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5c04cc\n0x5c0578"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c04cc | 0x5c0578 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5c04cc\n0x5c057b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c04cc | 0x5c057b | 44 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31aad0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CacheLastSettingsDWCineyCam["CacheLastSettingsDWCineyCam"]
    CrossProduct_callee["CrossProduct"]
    CacheLastSettingsDWCineyCam -->|"call"| CrossProduct_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CrossProduct` | `—` | `0x31aad0` | `0x5c04fc` | No | Yes | CrossProduct |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877f18` | — | — | INDIRECTION | No | Yes |
| `0x8cdd20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCam::CacheLastSettingsDWCineyCam | CCam | WRITE | Yes | Yes |

## Class Context: `CCam`

```mermaid
classDiagram
    class CCam {
        bool bBelowMinDist
        bool bBehindPlayerDesired
        bool m_bCamLookingAtVector
        bool m_bCollisionChecksOn
        bool m_bFixingBeta
        Process_FollowCar_SA()
        Process_FollowPed_SA()
        Get_TwoPlayer_AimVector()
        GetWeaponFirstPersonOn()
        DoCamBump()
    }
    note "No inheritance relations found"
```

