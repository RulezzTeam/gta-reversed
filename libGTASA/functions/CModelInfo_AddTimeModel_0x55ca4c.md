# Function: `AddTimeModel`

> **Qualified Name:** `CModelInfo::AddTimeModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55ca4c` |
| **Signature** | `CTimeModelInfo * AddTimeModel(int32 index)` |
| **Return Type** | `CTimeModelInfo *` |
| **Namespace** | `CModelInfo` |
| **Class** | `CModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x55ca4c` .. `0x55caa7` |

## Function Metadata

**Comment:**

ModelInfo.cpp:409
DWARF DIE: 808716
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55ca4c
 * Qualified namespace: CModelInfo
 * Class / struct (namespace): CModelInfo
 * Signature: CTimeModelInfo * AddTimeModel(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: long | long
 * TYPE: CTimeModelInfo * | CTimeModelInfo
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* ModelInfo.cpp:409
   DWARF DIE: 808716
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTimeModelInfo * CModelInfo::AddTimeModel(int32 index)

{
  long lVar1;
  CTimeModelInfo *pCVar2;
  
                    /* Unresolved local var: CTimeModelInfo * pModel@[???] */
                    /* Begin: inline CTimeModelInfo * GetNextItem(CStore<CTimeModelInfo,_169> *
                       this) */
  lVar1 = (long)ms_timeModelStore.m_nextItem;
  ms_timeModelStore.m_nextItem = ms_timeModelStore.m_nextItem + 1;
  pCVar2 = ms_timeModelStore.m_storeArray + lVar1;
  (*(pCVar2->super_CAtomicModelInfo).super_CBaseModelInfo._vptr_CBaseModelInfo[7])(pCVar2);
                    /* Begin: inline void SetModelInfo(int32 index, CBaseModelInfo * pModelInfo) */
  ms_modelInfoPtrs[index] = (CBaseModelInfo *)pCVar2;
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55ca60` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xbfde30, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x55ca6c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xbfde30, 4), (const, 0x1, 4)` | Integer addition |
| 2 | `0x55ca7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000069, 8)` | Load value from memory address |
| 3 | `0x55ca7c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xbfde30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x55ca7c` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x55ca7c` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x10000009, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x55ca7c` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x55ca7c` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x10000041, 8), (register, 0x4048, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x55ca7c` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0x10000051, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x55ca80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x55ca80` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x55ca88` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x55ca88` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(unique, 0x22f00, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x55ca98` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 14 | `0x55ca9c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x55ca9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000079, 8)` | Store value to memory address |
| 16 | `0x55ca9c` | **INDIRECT** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x55ca9c` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x55ca9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000019, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x55ca9c` | **CAST** | `(unique, 0x10000079, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 20 | `0x55caa4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 21 | `0x55caa4` | **COPY** | `(ram, 0xbfde30, 4)` | `(ram, 0xbfde30, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x4048, 8) | ? | — | 29 | 119 | 90 |
| pCVar2 | (register, 0x4098, 8) | ? | — | 50 | 123 | 73 |
| index | (register, 0x4000, 4) | ? | — | 62 | 62 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55ca4c | — |
| stmt_0 | StmtNode | assignment | 0x55ca60 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0xbfde30, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x55ca6c | 1 |
| expr_3 | ExprNode | (unique, 0x22f00, 4) (ram, 0xbfde30, 4), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | load | 0x55ca7c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000069, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55ca7c | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xbfde30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55ca7c | 4 |
| expr_9 | ExprNode | (unique, 0x10000021, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55ca7c | 5 |
| expr_11 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000009, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55ca7c | 6 |
| expr_13 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55ca7c | 7 |
| expr_15 | ExprNode | (register, 0x4098, 8) (unique, 0x10000041, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_16 | StmtNode | assignment | 0x55ca7c | 8 |
| expr_17 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000051, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x55ca80 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55ca80 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x55ca88 | 11 |
| expr_23 | ExprNode | None (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x55ca88 | 12 |
| expr_25 | ExprNode | (ram, 0xbfde30, 4) (unique, 0x22f00, 4), (const, 0x32, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x55ca98 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x55ca9c | 14 |
| expr_29 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | store | 0x55ca9c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000079, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x55ca9c | 16 |
| expr_33 | ExprNode | (ram, 0xbfde30, 4) (ram, 0xbfde30, 4), (const, 0x42, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x55ca9c | 17 |
| expr_35 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x55ca9c | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000019, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_38 | StmtNode | assignment | 0x55ca9c | 19 |
| expr_39 | ExprNode | (unique, 0x10000079, 8) (register, 0x4098, 8) | — | — |
| stmt_40 | StmtNode | return | 0x55caa4 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x55caa4 | 21 |
| expr_43 | ExprNode | (ram, 0xbfde30, 4) (ram, 0xbfde30, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55ca60 | (register, 0x4048, 8) = int_sext((ram, 0xbfde30, 4)) | (register, 0x4048, 8) | (ram, 0xbfde30, 4) | inferred |
| 1 | 0x55ca6c | (unique, 0x22f00, 4) = (ram, 0xbfde30, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xbfde30, 4), (const, 0x1, 4) | exact |
| 2 | 0x55ca7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000069, 8) | exact |
| 3 | 0x55ca7c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xbfde30, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xbfde30, 8) | inferred |
| 4 | 0x55ca7c | (unique, 0x10000021, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 5 | 0x55ca7c | (unique, 0x10000041, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x8, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000009, 8), (const, 0x8, 8) | inferred |
| 6 | 0x55ca7c | (unique, 0x10000051, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 7 | 0x55ca7c | (register, 0x4098, 8) = ptradd((unique, 0x10000041, 8), (register, 0x4048, 8), (const, 0x50, 8)) | (register, 0x4098, 8) | (unique, 0x10000041, 8), (register, 0x4048, 8), (const, 0x50, 8) | inferred |
| 8 | 0x55ca7c | (unique, 0x10000069, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000051, 8), (const, 0x0, 8) | inferred |
| 9 | 0x55ca80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x55ca80 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 11 | 0x55ca88 | (register, 0x4040, 8)((register, 0x4098, 8)) |  | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 12 | 0x55ca88 | (ram, 0xbfde30, 4) = indirect((unique, 0x22f00, 4), (const, 0x32, 4)) | (ram, 0xbfde30, 4) | (unique, 0x22f00, 4), (const, 0x32, 4) | inferred |
| 13 | 0x55ca98 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 14 | 0x55ca9c | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 15 | 0x55ca9c | *((unique, 0xe300, 8)) = (unique, 0x10000079, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000079, 8) | exact |
| 16 | 0x55ca9c | (ram, 0xbfde30, 4) = indirect((ram, 0xbfde30, 4), (const, 0x42, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4), (const, 0x42, 4) | inferred |
| 17 | 0x55ca9c | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 18 | 0x55ca9c | (unique, 0xe300, 8) = ptradd((unique, 0x10000019, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000019, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 19 | 0x55ca9c | (unique, 0x10000079, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000079, 8) | (register, 0x4098, 8) | inferred |
| 20 | 0x55caa4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x55caa4 | (ram, 0xbfde30, 4) = copy((ram, 0xbfde30, 4)) | (ram, 0xbfde30, 4) | (ram, 0xbfde30, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55ca4c\n0x55caa4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55ca4c | 0x55caa4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55ca4c\n0x55caa7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55ca4c | 0x55caa7 | 23 |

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
    AddTimeModel["AddTimeModel"]
    AddTimeModel_caller["AddTimeModel"]
    AddTimeModel_caller --> AddTimeModel
    None_callee[""]
    AddTimeModel --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddTimeModel` | `CModelInfo` | `0x31fb90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55ca88` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940e78` | — | — | DATA | No | Yes |
| `0x31fb9c` | CModelInfo::AddTimeModel | CModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x8756f0` | — | — | INDIRECTION | No | Yes |
| `0x8c3b08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CModelInfo::AddTimeModel | CModelInfo | WRITE | Yes | Yes |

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

