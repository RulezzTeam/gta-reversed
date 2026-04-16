# Function: `Save`

> **Qualified Name:** `CPathFind::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67f1f8` |
| **Signature** | `bool Save(CPathFind * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x67f1f8` .. `0x67f29f` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:3223
DWARF DIE: cf45eb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Save(CPathFind * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67f1f8
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: bool Save(CPathFind * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: Int32 * | Int32
 * TYPE: CPathFind * | CPathFind
 * TYPE: undefined8 | undefined8
 * TYPE: long | long
 * TYPE: CNodesSwitchedOnOrOff * | CNodesSwitchedOnOrOff
 */

/* savegame_overlay.cpp:3223
   DWARF DIE: cf45eb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Save(CPathFind * this) */

bool __thiscall CPathFind::Save(CPathFind *this)

{
  Int32 *pIVar1;
  Int32 *pData;
  undefined8 *pData_00;
  long lVar2;
  CNodesSwitchedOnOrOff *pCVar3;
  undefined8 uVar4;
  
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  pIVar1 = &this->NumNodeSwitches;
  pData = malloc(4);
  *pData = *pIVar1;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
  free(pData);
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32 C@[???] */
  if (0 < *pIVar1) {
    lVar2 = 0;
    pCVar3 = this->NodeSwitches;
    do {
                    /* Begin: inline bool
                       SaveDataToWorkBuffer<CNodesSwitchedOnOrOff>(CNodesSwitchedOnOrOff * pData,
                       int32 size) */
      pData_00 = malloc(0x1c);
      uVar4 = *(undefined8 *)&pCVar3->MaxY;
      *(undefined8 *)((long)pData_00 + 0x14) = *(undefined8 *)&pCVar3->MaxZ;
      *(undefined8 *)((long)pData_00 + 0xc) = uVar4;
      uVar4 = *(undefined8 *)pCVar3;
      pData_00[1] = *(undefined8 *)&pCVar3->MinY;
      *pData_00 = uVar4;
      CGenericGameStorage::_SaveDataToWorkBuffer(pData_00,0x1c);
      free(pData_00);
      lVar2 = lVar2 + 1;
      pCVar3 = pCVar3 + 1;
    } while (lVar2 < *pIVar1);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67f214` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x458c, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x67f218` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 2 | `0x67f21c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 3 | `0x67f228` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 4 | `0x67f22c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 5 | `0x67f234` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x67f238` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 7 | `0x67f240` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 8 | `0x67f240` | **CBRANCH** | `` | `(ram, 0x67f28c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 9 | `0x67f248` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x67f24c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x4590, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x67f24c` | **COPY** | `(unique, 0x1000009b, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 12 | `0x67f250` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x67f250` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x1000009b, 8), (unique, 0x100000a3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x67f254` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x1c, 8)` | Direct function call |
| 15 | `0x67f258` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8)` | Load value from memory address |
| 16 | `0x67f258` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8)` | Load value from memory address |
| 17 | `0x67f258` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x67f258` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x40b0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x67f258` | **CAST** | `(unique, 0x100000ab, 8)` | `(unique, 0x10000036, 8)` | Type cast without changing bit representation |
| 20 | `0x67f258` | **CAST** | `(unique, 0x100000b3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 21 | `0x67f264` | **INT_ADD** | `(unique, 0x100000c3, 8)` | `(unique, 0x100000bb, 8), (const, 0xc, 8)` | Integer addition |
| 22 | `0x67f264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000046, 8), (register, 0x5008, 8)` | Store value to memory address |
| 23 | `0x67f264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 24 | `0x67f264` | **INT_ADD** | `(unique, 0x100000d3, 8)` | `(unique, 0x100000cb, 8), (const, 0x14, 8)` | Integer addition |
| 25 | `0x67f264` | **CAST** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x67f264` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000c3, 8)` | Type cast without changing bit representation |
| 27 | `0x67f264` | **CAST** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 28 | `0x67f264` | **CAST** | `(unique, 0x10000046, 8)` | `(unique, 0x100000d3, 8)` | Type cast without changing bit representation |
| 29 | `0x67f268` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000db, 8)` | Load value from memory address |
| 30 | `0x67f268` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8)` | Load value from memory address |
| 31 | `0x67f268` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x67f268` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x67f268` | **CAST** | `(unique, 0x100000db, 8)` | `(unique, 0x1000003e, 8)` | Type cast without changing bit representation |
| 34 | `0x67f268` | **CAST** | `(unique, 0x100000e3, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 35 | `0x67f26c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8), (register, 0x5008, 8)` | Store value to memory address |
| 36 | `0x67f26c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8)` | Store value to memory address |
| 37 | `0x67f26c` | **PTRADD** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x67f270` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x1c, 4)` | Direct function call |
| 39 | `0x67f278` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 40 | `0x67f27c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 41 | `0x67f27c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x67f280` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 43 | `0x67f288` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 44 | `0x67f288` | **CBRANCH** | `` | `(ram, 0x67f250, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 45 | `0x67f288` | **COPY** | `(unique, 0x100000a3, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 46 | `0x67f29c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 47 | `0x67f29c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pIVar1 | (unique, 0x24100, 8) | ? | — | 38 | 394 | 356 |
| this | (register, 0x4000, 8) | ? | — | 394 | 395 | 1 |
| uVar4 | (register, 0x5000, 8) | ? | — | 158 | 164 | 6 |
| uVar4 | (register, 0x5000, 8) | ? | — | 161 | 167 | 6 |
| pData | (register, 0x4000, 8) | ? | — | 36 | 48 | 12 |
| pData_00 | (register, 0x4000, 8) | ? | — | 77 | 407 | 330 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 106 | 303 | 197 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 106 | 303 | 197 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 65 | 303 | 238 |
| pCVar3 | (unique, 0x1000009b, 8) | ? | — | 305 | 401 | 96 |
| pCVar3 | (unique, 0x100000a3, 8) | ? | — | 305 | 402 | 97 |
| pCVar3 | (register, 0x40b0, 8) | ? | — | 305 | 410 | 105 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40a0, 8) | 0x67f250 | INT_ADD@0x67f280 |
| pCVar3 | (register, 0x40b0, 8) | 0x67f250 | PTRSUB@0x67f258, PTRSUB@0x67f258, PTRADD@0x67f268, PTRSUB@0x67f268, CAST@0x67f268 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 38

## Decompiler AST

Nodes: 101 | Edges: 100

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67f1f8 | — |
| block_1 | BlockNode | B1 | 0x67f244 | — |
| block_2 | BlockNode | B2 | 0x67f250 | — |
| block_3 | BlockNode | B3 | 0x67f28c | — |
| stmt_0 | StmtNode | assignment | 0x67f214 | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x458c, 8) | — | — |
| stmt_2 | StmtNode | call | 0x67f218 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | load | 0x67f21c | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_6 | StmtNode | store | 0x67f228 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | call | 0x67f22c | 4 |
| expr_9 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | call | 0x67f234 | 5 |
| expr_11 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | load | 0x67f238 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x67f240 | 7 |
| expr_15 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x67f240 | 8 |
| expr_17 | ExprNode | None (ram, 0x67f28c, 1), (unique, 0x2400, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x67f248 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x67f24c | 10 |
| expr_21 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x4590, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x67f24c | 11 |
| expr_23 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x24100, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x67f250 | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x67f250 | 13 |
| expr_27 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000009b, 8), (unique, 0x100000a3, 8) | — | — |
| stmt_28 | StmtNode | call | 0x67f254 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x1c, 8) | — | — |
| stmt_30 | StmtNode | load | 0x67f258 | 15 |
| expr_31 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100000ab, 8) | — | — |
| stmt_32 | StmtNode | load | 0x67f258 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100000b3, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x67f258 | 17 |
| expr_35 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b0, 8), (const, 0xc, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x67f258 | 18 |
| expr_37 | ExprNode | (unique, 0x10000036, 8) (register, 0x40b0, 8), (const, 0x14, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x67f258 | 19 |
| expr_39 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x10000036, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x67f258 | 20 |
| expr_41 | ExprNode | (unique, 0x100000b3, 8) (unique, 0xcb00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x67f264 | 21 |
| expr_43 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x100000bb, 8), (const, 0xc, 8) | — | — |
| stmt_44 | StmtNode | store | 0x67f264 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000046, 8), (register, 0x5008, 8) | — | — |
| stmt_46 | StmtNode | store | 0x67f264 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x67f264 | 24 |
| expr_49 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100000cb, 8), (const, 0x14, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x67f264 | 25 |
| expr_51 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x67f264 | 26 |
| expr_53 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000c3, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x67f264 | 27 |
| expr_55 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x67f264 | 28 |
| expr_57 | ExprNode | (unique, 0x10000046, 8) (unique, 0x100000d3, 8) | — | — |
| stmt_58 | StmtNode | load | 0x67f268 | 29 |
| expr_59 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100000db, 8) | — | — |
| stmt_60 | StmtNode | load | 0x67f268 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100000e3, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x67f268 | 31 |
| expr_63 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x67f268 | 32 |
| expr_65 | ExprNode | (unique, 0x1000003e, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x67f268 | 33 |
| expr_67 | ExprNode | (unique, 0x100000db, 8) (unique, 0x1000003e, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x67f268 | 34 |
| expr_69 | ExprNode | (unique, 0x100000e3, 8) (register, 0x40b0, 8) | — | — |
| stmt_70 | StmtNode | store | 0x67f26c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004e, 8), (register, 0x5008, 8) | — | — |
| stmt_72 | StmtNode | store | 0x67f26c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x67f26c | 37 |
| expr_75 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | call | 0x67f270 | 38 |
| expr_77 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x1c, 4) | — | — |
| stmt_78 | StmtNode | call | 0x67f278 | 39 |
| expr_79 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | load | 0x67f27c | 40 |
| expr_81 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x67f27c | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x67f280 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x67f288 | 43 |
| expr_87 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x67f288 | 44 |
| expr_89 | ExprNode | None (ram, 0x67f250, 1), (unique, 0x2400, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x67f288 | 45 |
| expr_91 | ExprNode | (unique, 0x100000a3, 8) (register, 0x40b0, 8) | — | — |
| stmt_92 | StmtNode | return | 0x67f29c | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x67f29c | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67f214 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x458c, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x458c, 8) | inferred |
| 1 | 0x67f218 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 2 | 0x67f21c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 3 | 0x67f228 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 4 | 0x67f22c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 5 | 0x67f234 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x67f238 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 7 | 0x67f240 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 8 | 0x67f240 | if ((unique, 0x2400, 1)) goto (ram, 0x67f28c, 1) |  | (ram, 0x67f28c, 1), (unique, 0x2400, 1) | inferred |
| 9 | 0x67f248 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x67f24c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x4590, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x4590, 8) | inferred |
| 11 | 0x67f24c | (unique, 0x1000009b, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000009b, 8) | (unique, 0x24100, 8) | inferred |
| 12 | 0x67f250 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x67f250 | (register, 0x40b0, 8) = phi((unique, 0x1000009b, 8), (unique, 0x100000a3, 8)) | (register, 0x40b0, 8) | (unique, 0x1000009b, 8), (unique, 0x100000a3, 8) | inferred |
| 14 | 0x67f254 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x1c, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x1c, 8) | inferred |
| 15 | 0x67f258 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100000ab, 8) | exact |
| 16 | 0x67f258 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100000b3, 8) | exact |
| 17 | 0x67f258 | (unique, 0xcb00, 8) = ptrsub((register, 0x40b0, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (register, 0x40b0, 8), (const, 0xc, 8) | inferred |
| 18 | 0x67f258 | (unique, 0x10000036, 8) = ptrsub((register, 0x40b0, 8), (const, 0x14, 8)) | (unique, 0x10000036, 8) | (register, 0x40b0, 8), (const, 0x14, 8) | inferred |
| 19 | 0x67f258 | (unique, 0x100000ab, 8) = cast((unique, 0x10000036, 8)) | (unique, 0x100000ab, 8) | (unique, 0x10000036, 8) | inferred |
| 20 | 0x67f258 | (unique, 0x100000b3, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000b3, 8) | (unique, 0xcb00, 8) | inferred |
| 21 | 0x67f264 | (unique, 0x100000c3, 8) = (unique, 0x100000bb, 8) + (const, 0xc, 8) | (unique, 0x100000c3, 8) | (unique, 0x100000bb, 8), (const, 0xc, 8) | exact |
| 22 | 0x67f264 | *((unique, 0x10000046, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000046, 8), (register, 0x5008, 8) | exact |
| 23 | 0x67f264 | *((unique, 0xcb00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | exact |
| 24 | 0x67f264 | (unique, 0x100000d3, 8) = (unique, 0x100000cb, 8) + (const, 0x14, 8) | (unique, 0x100000d3, 8) | (unique, 0x100000cb, 8), (const, 0x14, 8) | exact |
| 25 | 0x67f264 | (unique, 0x100000bb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x67f264 | (unique, 0xcb00, 8) = cast((unique, 0x100000c3, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000c3, 8) | inferred |
| 27 | 0x67f264 | (unique, 0x100000cb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x67f264 | (unique, 0x10000046, 8) = cast((unique, 0x100000d3, 8)) | (unique, 0x10000046, 8) | (unique, 0x100000d3, 8) | inferred |
| 29 | 0x67f268 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100000db, 8) | exact |
| 30 | 0x67f268 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100000e3, 8) | exact |
| 31 | 0x67f268 | (register, 0x40b0, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 32 | 0x67f268 | (unique, 0x1000003e, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0x1000003e, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 33 | 0x67f268 | (unique, 0x100000db, 8) = cast((unique, 0x1000003e, 8)) | (unique, 0x100000db, 8) | (unique, 0x1000003e, 8) | inferred |
| 34 | 0x67f268 | (unique, 0x100000e3, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100000e3, 8) | (register, 0x40b0, 8) | inferred |
| 35 | 0x67f26c | *((unique, 0x1000004e, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004e, 8), (register, 0x5008, 8) | exact |
| 36 | 0x67f26c | *((register, 0x4000, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8) | exact |
| 37 | 0x67f26c | (unique, 0x1000004e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 38 | 0x67f270 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x1c, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x1c, 4) | inferred |
| 39 | 0x67f278 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x67f27c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 41 | 0x67f27c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 42 | 0x67f280 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 43 | 0x67f288 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 44 | 0x67f288 | if ((unique, 0x2400, 1)) goto (ram, 0x67f250, 1) |  | (ram, 0x67f250, 1), (unique, 0x2400, 1) | inferred |
| 45 | 0x67f288 | (unique, 0x100000a3, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100000a3, 8) | (register, 0x40b0, 8) | inferred |
| 46 | 0x67f29c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 47 | 0x67f29c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x67f1f8\n0x67f240"]
    BB1["Block 1\n0x67f244\n0x67f24c"]
    BB2["Block 2\n0x67f250\n0x67f288"]
    BB3["Block 3\n0x67f28c\n0x67f29c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67f1f8 | 0x67f240 | 0 | 2 |
| 1 | 0x67f244 | 0x67f24c | 1 | 1 |
| 2 | 0x67f250 | 0x67f288 | 2 | 2 |
| 3 | 0x67f28c | 0x67f29c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x67f1f8\n0x67f243"]
    BB1["Block 1\n0x67f244\n0x67f24f"]
    BB2["Block 2\n0x67f250\n0x67f28b"]
    BB3["Block 3\n0x67f28c\n0x67f29f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67f1f8 | 0x67f243 | 19 |
| 1 | 0x67f244 | 0x67f24f | 3 |
| 2 | 0x67f250 | 0x67f28b | 15 |
| 3 | 0x67f28c | 0x67f29f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x10000046, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000004e, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Save["Save"]
    Save_caller["Save"]
    Save_caller --> Save
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Save` | `CPathFind` | `0x319a50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67f218` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67f22c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67f234` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67f254` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67f270` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67f278` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ddd8` | — | — | DATA | No | Yes |
| `0x319a5c` | CPathFind::Save | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x87c188` | — | — | INDIRECTION | No | Yes |
| `0x8df960` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPathFind::Save | CPathFind | WRITE | Yes | Yes |

## Class Context: `CPathFind`

```mermaid
classDiagram
    class CPathFind {
        UInt8[2] ColourGroups
        CPathNode *[512] apHashTable
        CPathNode *[72] pNodes
        CCarPathLink *[72] pLinks
        CNodeAddress *[72] pAdjacentNodes
        FindNodePairClosestToCoors()
        Save()
        FindNthNodeClosestToCoors()
        RemoveBadStartNode()
        AreNodesLoadedForArea()
    }
    note "No inheritance relations found"
```

