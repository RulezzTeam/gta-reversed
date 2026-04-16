# Function: `AddClumpModel`

> **Qualified Name:** `CModelInfo::AddClumpModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55cb60` |
| **Signature** | `CClumpModelInfo * AddClumpModel(int32 index)` |
| **Return Type** | `CClumpModelInfo *` |
| **Namespace** | `CModelInfo` |
| **Class** | `CModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x55cb60` .. `0x55cbbb` |

## Function Metadata

**Comment:**

ModelInfo.cpp:436
DWARF DIE: 8088ae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55cb60
 * Qualified namespace: CModelInfo
 * Class / struct (namespace): CModelInfo
 * Signature: CClumpModelInfo * AddClumpModel(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: long | long
 * TYPE: CClumpModelInfo * | CClumpModelInfo
 */

/* ModelInfo.cpp:436
   DWARF DIE: 8088ae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CClumpModelInfo * CModelInfo::AddClumpModel(int32 index)

{
  long lVar1;
  CClumpModelInfo *pCVar2;
  
                    /* Unresolved local var: CClumpModelInfo * pModel@[???] */
                    /* Begin: inline CClumpModelInfo * GetNextItem(CStore<CClumpModelInfo,_92> *
                       this) */
  lVar1 = (long)ms_clumpModelStore.m_nextItem;
  ms_clumpModelStore.m_nextItem = ms_clumpModelStore.m_nextItem + 1;
  pCVar2 = (CClumpModelInfo *)(&ms_clumpModelStore.field_0x8 + lVar1 * 0x50);
  (*(pCVar2->super_CBaseModelInfo)._vptr_CBaseModelInfo[7])(pCVar2);
                    /* Begin: inline void SetModelInfo(int32 index, CBaseModelInfo * pModelInfo) */
  ms_modelInfoPtrs[index] = (CBaseModelInfo *)pCVar2;
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55cb74` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xc024f0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x55cb80` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xc024f0, 4), (const, 0x1, 4)` | Integer addition |
| 2 | `0x55cb8c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x50, 8)` | Integer multiplication |
| 3 | `0x55cb90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000051, 8)` | Load value from memory address |
| 4 | `0x55cb90` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xc024f0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x55cb90` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x55cb90` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x10000009, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x55cb90` | **PTRADD** | `(unique, 0x10000061, 8)` | `(unique, 0x10000041, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x55cb90` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x55cb90` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000061, 8)` | Type cast without changing bit representation |
| 10 | `0x55cb94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x55cb94` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x55cb9c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x55cb9c` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(unique, 0x22f00, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x55cbac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 15 | `0x55cbb0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x55cbb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000069, 8)` | Store value to memory address |
| 17 | `0x55cbb0` | **INDIRECT** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x55cbb0` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x55cbb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000019, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x55cbb0` | **CAST** | `(unique, 0x10000069, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 21 | `0x55cbb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 22 | `0x55cbb8` | **COPY** | `(ram, 0xc024f0, 4)` | `(ram, 0xc024f0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 62 | 62 | 0 |
| lVar1 | (register, 0x4048, 8) | ? | — | 29 | 41 | 12 |
| pCVar2 | (register, 0x4098, 8) | ? | — | 50 | 121 | 71 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55cb60 | — |
| stmt_0 | StmtNode | assignment | 0x55cb74 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0xc024f0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x55cb80 | 1 |
| expr_3 | ExprNode | (unique, 0x22f00, 4) (ram, 0xc024f0, 4), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x55cb8c | 2 |
| expr_5 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (const, 0x50, 8) | — | — |
| stmt_6 | StmtNode | load | 0x55cb90 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000051, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55cb90 | 4 |
| expr_9 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xc024f0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55cb90 | 5 |
| expr_11 | ExprNode | (unique, 0x10000021, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55cb90 | 6 |
| expr_13 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000009, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55cb90 | 7 |
| expr_15 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000041, 8), (unique, 0x51700, 8), (const... | — | — |
| stmt_16 | StmtNode | assignment | 0x55cb90 | 8 |
| expr_17 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55cb90 | 9 |
| expr_19 | ExprNode | (register, 0x4098, 8) (unique, 0x10000061, 8) | — | — |
| stmt_20 | StmtNode | load | 0x55cb94 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55cb94 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x55cb9c | 12 |
| expr_25 | ExprNode | None (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x55cb9c | 13 |
| expr_27 | ExprNode | (ram, 0xc024f0, 4) (unique, 0x22f00, 4), (const, 0x32, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x55cbac | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x55cbb0 | 15 |
| expr_31 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | store | 0x55cbb0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000069, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x55cbb0 | 17 |
| expr_35 | ExprNode | (ram, 0xc024f0, 4) (ram, 0xc024f0, 4), (const, 0x42, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x55cbb0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x55cbb0 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000019, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_40 | StmtNode | assignment | 0x55cbb0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000069, 8) (register, 0x4098, 8) | — | — |
| stmt_42 | StmtNode | return | 0x55cbb8 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x55cbb8 | 22 |
| expr_45 | ExprNode | (ram, 0xc024f0, 4) (ram, 0xc024f0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55cb74 | (register, 0x4048, 8) = int_sext((ram, 0xc024f0, 4)) | (register, 0x4048, 8) | (ram, 0xc024f0, 4) | inferred |
| 1 | 0x55cb80 | (unique, 0x22f00, 4) = (ram, 0xc024f0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xc024f0, 4), (const, 0x1, 4) | exact |
| 2 | 0x55cb8c | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x50, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x50, 8) | inferred |
| 3 | 0x55cb90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000051, 8) | exact |
| 4 | 0x55cb90 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xc024f0, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xc024f0, 8) | inferred |
| 5 | 0x55cb90 | (unique, 0x10000021, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 6 | 0x55cb90 | (unique, 0x10000041, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x8, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000009, 8), (const, 0x8, 8) | inferred |
| 7 | 0x55cb90 | (unique, 0x10000061, 8) = ptradd((unique, 0x10000041, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000041, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 8 | 0x55cb90 | (unique, 0x10000051, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 9 | 0x55cb90 | (register, 0x4098, 8) = cast((unique, 0x10000061, 8)) | (register, 0x4098, 8) | (unique, 0x10000061, 8) | inferred |
| 10 | 0x55cb94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x55cb94 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 12 | 0x55cb9c | (register, 0x4040, 8)((register, 0x4098, 8)) |  | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 13 | 0x55cb9c | (ram, 0xc024f0, 4) = indirect((unique, 0x22f00, 4), (const, 0x32, 4)) | (ram, 0xc024f0, 4) | (unique, 0x22f00, 4), (const, 0x32, 4) | inferred |
| 14 | 0x55cbac | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 15 | 0x55cbb0 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 16 | 0x55cbb0 | *((unique, 0xe300, 8)) = (unique, 0x10000069, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000069, 8) | exact |
| 17 | 0x55cbb0 | (ram, 0xc024f0, 4) = indirect((ram, 0xc024f0, 4), (const, 0x42, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4), (const, 0x42, 4) | inferred |
| 18 | 0x55cbb0 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 19 | 0x55cbb0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000019, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000019, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 20 | 0x55cbb0 | (unique, 0x10000069, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000069, 8) | (register, 0x4098, 8) | inferred |
| 21 | 0x55cbb8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x55cbb8 | (ram, 0xc024f0, 4) = copy((ram, 0xc024f0, 4)) | (ram, 0xc024f0, 4) | (ram, 0xc024f0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55cb60\n0x55cbb8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55cb60 | 0x55cbb8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55cb60\n0x55cbbb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55cb60 | 0x55cbbb | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddClumpModel["AddClumpModel"]
    AddClumpModel_caller["AddClumpModel"]
    AddClumpModel_caller --> AddClumpModel
    None_callee[""]
    AddClumpModel --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddClumpModel` | `CModelInfo` | `0x328cf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55cb9c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945728` | — | — | DATA | No | Yes |
| `0x328cfc` | CModelInfo::AddClumpModel | CModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875708` | — | — | INDIRECTION | No | Yes |
| `0x8c3b68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CModelInfo::AddClumpModel | CModelInfo | WRITE | Yes | Yes |

## Class Context: `CModelInfo`

```mermaid
classDiagram
    class CModelInfo {
        undefined ?
        Initialise()
        GetModelInfoFromHashKey()
        ShutDown()
        IsHeliModel()
        AddTimeModel()
    }
    note "No inheritance relations found"
```

