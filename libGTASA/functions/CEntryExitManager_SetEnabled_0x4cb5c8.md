# Function: `SetEnabled`

> **Qualified Name:** `CEntryExitManager::SetEnabled`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cb5c8` |
| **Signature** | `void SetEnabled(int32 index, bool enabled)` |
| **Return Type** | `void` |
| **Namespace** | `CEntryExitManager` |
| **Class** | `CEntryExitManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x4cb5c8` .. `0x4cb5ff` |

## Function Metadata

**Comment:**

entryexits.cpp:463
DWARF DIE: 548083
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cb5c8
 * Qualified namespace: CEntryExitManager
 * Class / struct (namespace): CEntryExitManager
 * Signature: void SetEnabled(int32 index, bool enabled)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ushort | ushort
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 */

/* entryexits.cpp:463
   DWARF DIE: 548083
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CEntryExitManager::SetEnabled(int32 index,bool enabled)

{
  ushort uVar1;
  ushort uVar2;
  
                    /* Begin: inline void SetEntryExitFlagWithIndex(int32 index, uint32 flag, bool
                       bSet) */
                    /* Begin: inline CEntryExit * GetSlot(CPool<CEntryExit,_CEntryExit> * this,
                       int32 index) */
  uVar2 = *(ushort *)(mp_poolEntryExits->m_aStorage[index] + 0x30);
  uVar1 = uVar2 | 0x4000;
  if (!enabled) {
    uVar1 = uVar2 & 0xbfff;
  }
  *(ushort *)(mp_poolEntryExits->m_aStorage[index] + 0x30) = uVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cb5d0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4cb5d0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4cb5e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000000a, 8)` | Load value from memory address |
| 3 | `0x4cb5e0` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(ram, 0xa81f80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4cb5e8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000066, 8)` | Load value from memory address |
| 5 | `0x4cb5e8` | **PTRADD** | `(unique, 0x10000032, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4cb5e8` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4cb5e8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000003a, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4cb5e8` | **CAST** | `(unique, 0x10000066, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 9 | `0x4cb5ec` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xbfff, 2)` | Bitwise AND |
| 10 | `0x4cb5f0` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4000, 2)` | Bitwise OR |
| 11 | `0x4cb5f4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000009, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4cb5f4` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000062, 2), (unique, 0x10000064, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4cb5f4` | **BOOL_NEGATE** | `(unique, 0x10000009, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 14 | `0x4cb5f4` | **COPY** | `(unique, 0x10000062, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 15 | `0x4cb5f4` | **COPY** | `(unique, 0x10000064, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 16 | `0x4cb5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 17 | `0x4cb5f8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4cb5f8` | **PTRADD** | `(unique, 0x1000004a, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4cb5f8` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4cb5f8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000052, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4cb5f8` | **CAST** | `(unique, 0x1000006e, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 22 | `0x4cb5fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x4cb5fc` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 25 | 71 | 46 |
| uVar1 | (unique, 0x3b200, 2) | ? | — | 38 | 64 | 26 |
| uVar1 | (unique, 0x10000062, 2) | ? | — | 64 | 94 | 30 |
| uVar1 | (unique, 0x10000064, 2) | ? | — | 64 | 95 | 31 |
| index | (register, 0x4000, 4) | ? | — | 86 | 87 | 1 |
| enabled | (register, 0x4008, 1) | ? | — | 78 | 78 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |
| enabled | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 2) | 0x4cb5f4 | STORE@0x4cb5f8 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cb5c8 | — |
| block_1 | BlockNode | B1 | 0x4cb5f4 | — |
| block_2 | BlockNode | B2 | 0x4cb5f4 | — |
| stmt_0 | StmtNode | assignment | 0x4cb5d0 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4cb5d0 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | load | 0x4cb5e0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000000a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4cb5e0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000a, 8) (ram, 0xa81f80, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4cb5e8 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000066, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4cb5e8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000032, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_12 | StmtNode | assignment | 0x4cb5e8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4cb5e8 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000003a, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4cb5e8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000066, 8) (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4cb5ec | 9 |
| expr_19 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xbfff, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x4cb5f0 | 10 |
| expr_21 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4000, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x4cb5f4 | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (unique, 0x10000009, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4cb5f4 | 12 |
| expr_25 | ExprNode | (unique, 0x3b200, 2) (unique, 0x10000062, 2), (unique, 0x10000064, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x4cb5f4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000009, 1) (register, 0x4008, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4cb5f4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000062, 2) (unique, 0x59b00, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x4cb5f4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000064, 2) (unique, 0x24900, 2) | — | — |
| stmt_32 | StmtNode | store | 0x4cb5f8 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006e, 8), (unique, 0x3b200, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x4cb5f8 | 17 |
| expr_35 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x26, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4cb5f8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_38 | StmtNode | assignment | 0x4cb5f8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4cb5f8 | 20 |
| expr_41 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000052, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4cb5f8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006e, 8) (unique, 0xbe00, 8) | — | — |
| stmt_44 | StmtNode | return | 0x4cb5fc | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4cb5fc | 23 |
| expr_47 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cb5d0 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x4cb5d0 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x4cb5e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000000a, 8) | exact |
| 3 | 0x4cb5e0 | (unique, 0x1000000a, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x0, 8)) | (unique, 0x1000000a, 8) | (ram, 0xa81f80, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4cb5e8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000066, 8) | exact |
| 5 | 0x4cb5e8 | (unique, 0x10000032, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000032, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 6 | 0x4cb5e8 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4cb5e8 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000003a, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000003a, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 8 | 0x4cb5e8 | (unique, 0x10000066, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000066, 8) | (unique, 0xbe00, 8) | inferred |
| 9 | 0x4cb5ec | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xbfff, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xbfff, 2) | inferred |
| 10 | 0x4cb5f0 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4000, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4000, 2) | inferred |
| 11 | 0x4cb5f4 | if ((unique, 0x10000009, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000009, 1) | inferred |
| 12 | 0x4cb5f4 | (unique, 0x3b200, 2) = phi((unique, 0x10000062, 2), (unique, 0x10000064, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000062, 2), (unique, 0x10000064, 2) | inferred |
| 13 | 0x4cb5f4 | (unique, 0x10000009, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x10000009, 1) | (register, 0x4008, 1) | inferred |
| 14 | 0x4cb5f4 | (unique, 0x10000062, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x10000062, 2) | (unique, 0x59b00, 2) | inferred |
| 15 | 0x4cb5f4 | (unique, 0x10000064, 2) = copy((unique, 0x24900, 2)) | (unique, 0x10000064, 2) | (unique, 0x24900, 2) | inferred |
| 16 | 0x4cb5f8 | *((unique, 0x1000006e, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (unique, 0x1000006e, 8), (unique, 0x3b200, 2) | exact |
| 17 | 0x4cb5f8 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x26, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x26, 4) | inferred |
| 18 | 0x4cb5f8 | (unique, 0x1000004a, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x1000004a, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 19 | 0x4cb5f8 | (unique, 0x10000052, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4cb5f8 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000052, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000052, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 21 | 0x4cb5f8 | (unique, 0x1000006e, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000006e, 8) | (unique, 0xbe00, 8) | inferred |
| 22 | 0x4cb5fc | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x4cb5fc | (ram, 0xa81f80, 8) = copy((ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4cb5c8\n0x4cb5f4"]
    BB1["Block 1\n0x4cb5f4\n0x4cb5f4"]
    BB2["Block 2\n0x4cb5f4\n0x4cb5fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cb5c8 | 0x4cb5f4 | 0 | 2 |
| 1 | 0x4cb5f4 | 0x4cb5f4 | 1 | 1 |
| 2 | 0x4cb5f4 | 0x4cb5fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4cb5c8\n0x4cb5ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cb5c8 | 0x4cb5ff | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |
| parameter | enabled | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000006e, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871bf0` | — | — | INDIRECTION | No | Yes |
| `0x8b4e60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CEntryExitManager::SetEnabled | CEntryExitManager | DATA | Yes | Yes |

## Class Context: `CEntryExitManager`

```mermaid
classDiagram
    class CEntryExitManager {
        undefined ?
        Update()
        ShutdownForRestart()
        SetEntryExitFlag()
        Shutdown()
        AddOne()
    }
    note "No inheritance relations found"
```

