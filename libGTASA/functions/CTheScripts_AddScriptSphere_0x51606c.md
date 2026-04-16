# Function: `AddScriptSphere`

> **Qualified Name:** `CTheScripts::AddScriptSphere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x51606c` |
| **Signature** | `int32 AddScriptSphere(UInt32 SphereId, CVector CentreCoords, float Radius)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x51606c` .. `0x5160cb` |

## Function Metadata

**Comment:**

script4.cpp:6621
DWARF DIE: 6bf6f9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x51606c
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: int32 AddScriptSphere(UInt32 SphereId, CVector CentreCoords, float Radius)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: ushort | ushort
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: float | float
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
 */

/* script4.cpp:6621
   DWARF DIE: 6bf6f9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CTheScripts::AddScriptSphere(UInt32 SphereId,CVector CentreCoords,float Radius)

{
  char *pcVar1;
  uint uVar2;
  ushort uVar3;
  char *pcVar4;
  
                    /* Unresolved local var: UInt32 Index@[???] */
  uVar2 = 0xffffffff;
  pcVar1 = UsedObjectArray[0x18a].Name + 0x14;
  do {
    pcVar4 = pcVar1;
    uVar2 = uVar2 + 1;
    if (0xf < uVar2) break;
    pcVar1 = pcVar4 + 0x18;
  } while (pcVar4[0xc] != '\0');
                    /* Begin: inline int32 GetNewUniqueScriptThingIndex(int32 ArrayIndex, UInt8
                       ArrayToUse)
                       Unresolved local var: int32 UniqueId@[???] */
  *(UInt32 *)(pcVar4 + 0x10) = SphereId + uVar2;
  uVar3 = 1;
  pcVar4[0xc] = 1;
  if (*(ushort *)(pcVar4 + 0xe) < 0xfffe) {
    uVar3 = *(ushort *)(pcVar4 + 0xe) + 1;
  }
  *(RwReal *)(pcVar4 + 0x14) = CentreCoords.super_RwV3d.x;
  *(RwReal *)(pcVar4 + 0x18) = CentreCoords.super_RwV3d.y;
  *(RwReal *)(pcVar4 + 0x1c) = CentreCoords.super_RwV3d.z;
  *(float *)(pcVar4 + 0x20) = Radius;
  *(ushort *)(pcVar4 + 0xe) = uVar3;
  return uVar2 | (uint)uVar3 << 0x10;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x51606c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x51606c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x51606c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x516074` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x516074` | **PTRADD** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (const, 0x18a, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x516074` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x516074` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000029, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x516078` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 8 | `0x516078` | **COPY** | `(unique, 0x10000071, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 9 | `0x51607c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 10 | `0x51607c` | **MULTIEQUAL** | `(unique, 0x10000081, 8)` | `(unique, 0x10000071, 8), (unique, 0x10000079, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x51607c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x51607c` | **COPY** | `(register, 0x4050, 8)` | `(unique, 0x10000081, 8)` | Direct copy/assignment of a value |
| 13 | `0x516084` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x516088` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xf, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 15 | `0x516088` | **CBRANCH** | `` | `(ram, 0x516098, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x51608c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x51608c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x516094` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x516094` | **CBRANCH** | `` | `(ram, 0x51607c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 20 | `0x516094` | **COPY** | `(unique, 0x10000079, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 21 | `0x516098` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x516098` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000089, 8)` | Load value from memory address |
| 23 | `0x516098` | **CAST** | `(unique, 0x10000089, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 24 | `0x51609c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x22f00, 4)` | Integer addition |
| 25 | `0x5160a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000091, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 26 | `0x5160a0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x5160a0` | **CAST** | `(unique, 0x10000091, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 28 | `0x5160ac` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4d600, 2), (const, 0xfffe, 2)` | Unsigned integer less-than (<) |
| 29 | `0x5160b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1)` | Store value to memory address |
| 30 | `0x5160b0` | **COPY** | `(register, 0x4050, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 31 | `0x5160b0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x5160b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5160b4` | **INT_ADD** | `(unique, 0x3c500, 2)` | `(unique, 0x4d600, 2), (const, 0x1, 2)` | Integer addition |
| 34 | `0x5160b4` | **MULTIEQUAL** | `(unique, 0x3c500, 2)` | `(register, 0x4050, 2), (unique, 0x3c500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5160b8` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x10000014, 4), (const, 0x10, 4)` | Left bit shift |
| 36 | `0x5160b8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x22f00, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 37 | `0x5160b8` | **INT_ZEXT** | `(unique, 0x10000014, 4)` | `(unique, 0x3c500, 2)` | Zero-extend integer to a larger bit-width |
| 38 | `0x5160bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000099, 8), (register, 0x5000, 4)` | Store value to memory address |
| 39 | `0x5160bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8), (register, 0x5020, 4)` | Store value to memory address |
| 40 | `0x5160bc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x5160bc` | **CAST** | `(unique, 0x10000099, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 42 | `0x5160bc` | **CAST** | `(unique, 0x100000a1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 43 | `0x5160c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8), (register, 0x5040, 4)` | Store value to memory address |
| 44 | `0x5160c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8), (register, 0x5060, 4)` | Store value to memory address |
| 45 | `0x5160c0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x5160c0` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4050, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x5160c0` | **CAST** | `(unique, 0x100000a9, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 48 | `0x5160c0` | **CAST** | `(unique, 0x100000b1, 8)` | `(unique, 0x282500, 8)` | Type cast without changing bit representation |
| 49 | `0x5160c4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x5160c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8), (unique, 0x3c500, 2)` | Store value to memory address |
| 51 | `0x5160c4` | **CAST** | `(unique, 0x100000b9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 52 | `0x5160c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 53 | `0x5160c8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x5a100, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 8 | 152 | 144 |
| uVar2 | (register, 0x4040, 4) | ? | — | 8 | 152 | 144 |
| uVar2 | (register, 0x4040, 4) | ? | — | 152 | 153 | 1 |
| pcVar1 | (unique, 0x10000071, 8) | ? | — | 136 | 176 | 40 |
| pcVar1 | (unique, 0x10000079, 8) | ? | — | 136 | 177 | 41 |
| pcVar1 | (unique, 0x10000081, 8) | ? | — | 136 | 178 | 42 |
| pcVar4 | (register, 0x4050, 8) | ? | — | 38 | 178 | 140 |
| uVar3 | (unique, 0x3c500, 2) | ? | — | 84 | 163 | 79 |
| uVar3 | (unique, 0x3c500, 2) | ? | — | 160 | 161 | 1 |
| uVar3 | (register, 0x4050, 2) | ? | — | 161 | 162 | 1 |
| SphereId | (register, 0x4000, 4) | ? | — | 44 | 44 | 0 |
| Radius | (register, 0x5060, 4) | ? | — | 81 | 81 | 0 |
| CentreCoords | (VARIABLE, 0x0, 12) | ? | — | 88 | 91 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SphereId | typedef UInt32 dword | 1 |
| Radius | float | 1 |
| CentreCoords | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| SphereId | typedef UInt32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4040, 4) | 0x51607c | INT_ADD@0x51607c |
| pcVar1 | (unique, 0x10000081, 8) | 0x51607c | COPY@0x51607c |
| uVar3 | (unique, 0x3c500, 2) | 0x5160b4 | INT_ZEXT@0x5160b8, STORE@0x5160c4 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 37

## Decompiler AST

Nodes: 115 | Edges: 114

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x51606c | — |
| block_1 | BlockNode | B1 | 0x51607c | — |
| block_2 | BlockNode | B2 | 0x51608c | — |
| block_3 | BlockNode | B3 | 0x516098 | — |
| block_4 | BlockNode | B4 | 0x5160b4 | — |
| block_5 | BlockNode | B5 | 0x5160b4 | — |
| stmt_0 | StmtNode | assignment | 0x51606c | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x51606c | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x51606c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x516074 | 3 |
| expr_7 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0xaf8404, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x516074 | 4 |
| expr_9 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (const, 0x18a, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x516074 | 5 |
| expr_11 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x516074 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (unique, 0x10000029, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x516078 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (const, 0xffffffff, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x516078 | 8 |
| expr_17 | ExprNode | (unique, 0x10000071, 8) (register, 0x4050, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x51607c | 9 |
| expr_19 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x51607c | 10 |
| expr_21 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000071, 8), (unique, 0x10000079, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x51607c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x51607c | 12 |
| expr_25 | ExprNode | (register, 0x4050, 8) (unique, 0x10000081, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x516084 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x516088 | 14 |
| expr_29 | ExprNode | (unique, 0x1d00, 1) (const, 0xf, 4), (unique, 0x22f00, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x516088 | 15 |
| expr_31 | ExprNode | None (ram, 0x516098, 1), (unique, 0x1d00, 1) | — | — |
| stmt_32 | StmtNode | load | 0x51608c | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x51608c | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x516094 | 18 |
| expr_37 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x516094 | 19 |
| expr_39 | ExprNode | None (ram, 0x51607c, 1), (unique, 0x31300, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x516094 | 20 |
| expr_41 | ExprNode | (unique, 0x10000079, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x516098 | 21 |
| expr_43 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | load | 0x516098 | 22 |
| expr_45 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000089, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x516098 | 23 |
| expr_47 | ExprNode | (unique, 0x10000089, 8) (unique, 0xcb00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x51609c | 24 |
| expr_49 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (unique, 0x22f00, 4) | — | — |
| stmt_50 | StmtNode | store | 0x5160a0 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000091, 8), (unique, 0x23d00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5160a0 | 26 |
| expr_53 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5160a0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000091, 8) (unique, 0xcb00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5160ac | 28 |
| expr_57 | ExprNode | (register, 0x105, 1) (unique, 0x4d600, 2), (const, 0xfffe, 2) | — | — |
| stmt_58 | StmtNode | store | 0x5160b0 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5160b0 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 2) (const, 0x1, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x5160b0 | 31 |
| expr_63 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x5160b4 | 32 |
| expr_65 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5160b4 | 33 |
| expr_67 | ExprNode | (unique, 0x3c500, 2) (unique, 0x4d600, 2), (const, 0x1, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x5160b4 | 34 |
| expr_69 | ExprNode | (unique, 0x3c500, 2) (register, 0x4050, 2), (unique, 0x3c500, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x5160b8 | 35 |
| expr_71 | ExprNode | (unique, 0x7d00, 4) (unique, 0x10000014, 4), (const, 0x10, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5160b8 | 36 |
| expr_73 | ExprNode | (unique, 0x5a100, 4) (unique, 0x22f00, 4), (unique, 0x7d00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5160b8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000014, 4) (unique, 0x3c500, 2) | — | — |
| stmt_76 | StmtNode | store | 0x5160bc | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000099, 8), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | store | 0x5160bc | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a1, 8), (register, 0x5020, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5160bc | 40 |
| expr_81 | ExprNode | (unique, 0xef00, 8) (register, 0x4050, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5160bc | 41 |
| expr_83 | ExprNode | (unique, 0x10000099, 8) (unique, 0xef00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5160bc | 42 |
| expr_85 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | store | 0x5160c0 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a9, 8), (register, 0x5040, 4) | — | — |
| stmt_88 | StmtNode | store | 0x5160c0 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b1, 8), (register, 0x5060, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5160c0 | 45 |
| expr_91 | ExprNode | (unique, 0xef00, 8) (register, 0x4050, 8), (const, 0x1c, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5160c0 | 46 |
| expr_93 | ExprNode | (unique, 0x282500, 8) (register, 0x4050, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5160c0 | 47 |
| expr_95 | ExprNode | (unique, 0x100000a9, 8) (unique, 0xef00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5160c0 | 48 |
| expr_97 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x282500, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5160c4 | 49 |
| expr_99 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | store | 0x5160c4 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b9, 8), (unique, 0x3c500, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x5160c4 | 51 |
| expr_103 | ExprNode | (unique, 0x100000b9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_104 | StmtNode | return | 0x5160c8 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5160c8 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (unique, 0x5a100, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x51606c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x51606c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x51606c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x516074 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0xaf8404, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0xaf8404, 8) | inferred |
| 4 | 0x516074 | (unique, 0x10000021, 8) = ptradd((unique, 0x10000019, 8), (const, 0x18a, 8), (const, 0x1c, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (const, 0x18a, 8), (const, 0x1c, 8) | inferred |
| 5 | 0x516074 | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 6 | 0x516074 | (register, 0x4050, 8) = ptradd((unique, 0x10000029, 8), (const, 0x14, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (unique, 0x10000029, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 7 | 0x516078 | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 8 | 0x516078 | (unique, 0x10000071, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000071, 8) | (register, 0x4050, 8) | inferred |
| 9 | 0x51607c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 10 | 0x51607c | (unique, 0x10000081, 8) = phi((unique, 0x10000071, 8), (unique, 0x10000079, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000071, 8), (unique, 0x10000079, 8) | inferred |
| 11 | 0x51607c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 12 | 0x51607c | (register, 0x4050, 8) = copy((unique, 0x10000081, 8)) | (register, 0x4050, 8) | (unique, 0x10000081, 8) | inferred |
| 13 | 0x516084 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 14 | 0x516088 | (unique, 0x1d00, 1) = int_less((const, 0xf, 4), (unique, 0x22f00, 4)) | (unique, 0x1d00, 1) | (const, 0xf, 4), (unique, 0x22f00, 4) | inferred |
| 15 | 0x516088 | if ((unique, 0x1d00, 1)) goto (ram, 0x516098, 1) |  | (ram, 0x516098, 1), (unique, 0x1d00, 1) | inferred |
| 16 | 0x51608c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x51608c | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 18 | 0x516094 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 19 | 0x516094 | if ((unique, 0x31300, 1)) goto (ram, 0x51607c, 1) |  | (ram, 0x51607c, 1), (unique, 0x31300, 1) | inferred |
| 20 | 0x516094 | (unique, 0x10000079, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000079, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x516098 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 22 | 0x516098 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000089, 8) | exact |
| 23 | 0x516098 | (unique, 0x10000089, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000089, 8) | (unique, 0xcb00, 8) | inferred |
| 24 | 0x51609c | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (unique, 0x22f00, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (unique, 0x22f00, 4) | exact |
| 25 | 0x5160a0 | *((unique, 0x10000091, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000091, 8), (unique, 0x23d00, 4) | exact |
| 26 | 0x5160a0 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 27 | 0x5160a0 | (unique, 0x10000091, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000091, 8) | (unique, 0xcb00, 8) | inferred |
| 28 | 0x5160ac | (register, 0x105, 1) = int_less((unique, 0x4d600, 2), (const, 0xfffe, 2)) | (register, 0x105, 1) | (unique, 0x4d600, 2), (const, 0xfffe, 2) | inferred |
| 29 | 0x5160b0 | *((unique, 0xcb00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1) | exact |
| 30 | 0x5160b0 | (register, 0x4050, 2) = copy((const, 0x1, 2)) | (register, 0x4050, 2) | (const, 0x1, 2) | inferred |
| 31 | 0x5160b0 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 32 | 0x5160b4 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 33 | 0x5160b4 | (unique, 0x3c500, 2) = (unique, 0x4d600, 2) + (const, 0x1, 2) | (unique, 0x3c500, 2) | (unique, 0x4d600, 2), (const, 0x1, 2) | exact |
| 34 | 0x5160b4 | (unique, 0x3c500, 2) = phi((register, 0x4050, 2), (unique, 0x3c500, 2)) | (unique, 0x3c500, 2) | (register, 0x4050, 2), (unique, 0x3c500, 2) | inferred |
| 35 | 0x5160b8 | (unique, 0x7d00, 4) = int_left((unique, 0x10000014, 4), (const, 0x10, 4)) | (unique, 0x7d00, 4) | (unique, 0x10000014, 4), (const, 0x10, 4) | inferred |
| 36 | 0x5160b8 | (unique, 0x5a100, 4) = int_or((unique, 0x22f00, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (unique, 0x22f00, 4), (unique, 0x7d00, 4) | inferred |
| 37 | 0x5160b8 | (unique, 0x10000014, 4) = int_zext((unique, 0x3c500, 2)) | (unique, 0x10000014, 4) | (unique, 0x3c500, 2) | inferred |
| 38 | 0x5160bc | *((unique, 0x10000099, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000099, 8), (register, 0x5000, 4) | exact |
| 39 | 0x5160bc | *((unique, 0x100000a1, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a1, 8), (register, 0x5020, 4) | exact |
| 40 | 0x5160bc | (unique, 0xef00, 8) = ptradd((register, 0x4050, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (register, 0x4050, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 41 | 0x5160bc | (unique, 0x10000099, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000099, 8) | (unique, 0xef00, 8) | inferred |
| 42 | 0x5160bc | (unique, 0x100000a1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000a1, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x5160c0 | *((unique, 0x100000a9, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a9, 8), (register, 0x5040, 4) | exact |
| 44 | 0x5160c0 | *((unique, 0x100000b1, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b1, 8), (register, 0x5060, 4) | exact |
| 45 | 0x5160c0 | (unique, 0xef00, 8) = ptradd((register, 0x4050, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (register, 0x4050, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 46 | 0x5160c0 | (unique, 0x282500, 8) = ptradd((register, 0x4050, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x282500, 8) | (register, 0x4050, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 47 | 0x5160c0 | (unique, 0x100000a9, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100000a9, 8) | (unique, 0xef00, 8) | inferred |
| 48 | 0x5160c0 | (unique, 0x100000b1, 8) = cast((unique, 0x282500, 8)) | (unique, 0x100000b1, 8) | (unique, 0x282500, 8) | inferred |
| 49 | 0x5160c4 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 50 | 0x5160c4 | *((unique, 0x100000b9, 8)) = (unique, 0x3c500, 2) |  | (const, 0x1b1, 4), (unique, 0x100000b9, 8), (unique, 0x3c500, 2) | exact |
| 51 | 0x5160c4 | (unique, 0x100000b9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000b9, 8) | (unique, 0xcb00, 8) | inferred |
| 52 | 0x5160c8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 53 | 0x5160c8 | (register, 0x4000, 4) = copy((unique, 0x5a100, 4)) | (register, 0x4000, 4) | (unique, 0x5a100, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x51606c\n0x516078"]
    BB1["Block 1\n0x51607c\n0x516088"]
    BB2["Block 2\n0x51608c\n0x516094"]
    BB3["Block 3\n0x516098\n0x5160b4"]
    BB4["Block 4\n0x5160b4\n0x5160b4"]
    BB5["Block 5\n0x5160b4\n0x5160c8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x51606c | 0x516078 | 0 | 1 |
| 1 | 0x51607c | 0x516088 | 2 | 2 |
| 2 | 0x51608c | 0x516094 | 1 | 2 |
| 3 | 0x516098 | 0x5160b4 | 2 | 2 |
| 4 | 0x5160b4 | 0x5160b4 | 1 | 1 |
| 5 | 0x5160b4 | 0x5160c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x51606c\n0x51607b"]
    BB1["Block 1\n0x51607c\n0x51608b"]
    BB2["Block 2\n0x51608c\n0x516097"]
    BB3["Block 3\n0x516098\n0x5160cb"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x51606c | 0x51607b | 4 |
| 1 | 0x51607c | 0x51608b | 4 |
| 2 | 0x51608c | 0x516097 | 3 |
| 3 | 0x516098 | 0x5160cb | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SphereId | typedef UInt32 dword |
| parameter | Radius | float |
| parameter | CentreCoords | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000091, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000099, 8) |
| global_write | addr: (unique, 0x100000a1, 8) |
| global_write | addr: (unique, 0x100000a9, 8) |
| global_write | addr: (unique, 0x100000b1, 8) |
| global_write | addr: (unique, 0x100000b9, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872dc0` | — | — | INDIRECTION | No | Yes |
| `0x8b9b08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CTheScripts::AddScriptSphere | CTheScripts | DATA | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

