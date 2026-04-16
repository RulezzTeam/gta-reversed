# Function: `Shutdown`

> **Qualified Name:** `CStreaming::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x491680` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x491680` .. `0x4916db` |

## Function Metadata

**Comment:**

streaming.cpp:526
DWARF DIE: 47d27c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x491680
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FreeAlign @ 0x32c1d0 | CMemoryMgr
 * CALLEE: ~CDirectory @ 0x3313d0 | CDirectory
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: CDirectory * | CDirectory
 */

/* streaming.cpp:526
   DWARF DIE: 47d27c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::Shutdown(void)

{
  CDirectory *pCVar1;
  
  CMemoryMgr::FreeAlign(ms_pStreamingBuffer[0]);
  pCVar1 = ms_pExtraObjectsDir;
  ms_streamingBufferSize = 0;
  if (ms_pExtraObjectsDir != (CDirectory *)0x0) {
    CDirectory::~CDirectory(ms_pExtraObjectsDir);
    operator_delete(pCVar1);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x491698` | **CALL** | `` | `(ram, 0x32c1d0, 8), (ram, 0xa72bd8, 8)` | Direct function call |
| 1 | `0x491698` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x491698` | **INDIRECT** | `(ram, 0xa72bd8, 8)` | `(ram, 0xa72bd8, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x491698` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x491698` | **COPY** | `(unique, 0x1000001c, 8)` | `(ram, 0xa72d70, 8)` | Direct copy/assignment of a value |
| 5 | `0x4916b0` | **COPY** | `(ram, 0xa72bd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x4916b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa72d70, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x4916b4` | **CBRANCH** | `` | `(ram, 0x4916d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4916bc` | **CALL** | `` | `(ram, 0x3313d0, 8), (ram, 0xa72d70, 8)` | Direct function call |
| 9 | `0x4916bc` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4916bc` | **INDIRECT** | `(ram, 0xa72bd8, 8)` | `(ram, 0xa72bd8, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4916bc` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4916cc` | **CALL** | `` | `(ram, 0x3209a0, 8), (unique, 0x1000001c, 8)` | Direct function call |
| 13 | `0x4916cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x4916cc` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4916cc` | **COPY** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4)` | Direct copy/assignment of a value |
| 16 | `0x4916cc` | **INDIRECT** | `(ram, 0xa72bd8, 8)` | `(ram, 0xa72bd8, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4916cc` | **COPY** | `(ram, 0xa72bd8, 8)` | `(ram, 0xa72bd8, 8)` | Direct copy/assignment of a value |
| 18 | `0x4916cc` | **INDIRECT** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4916cc` | **COPY** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8)` | Direct copy/assignment of a value |
| 20 | `0x4916d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x4916d8` | **COPY** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4)` | Direct copy/assignment of a value |
| 22 | `0x4916d8` | **COPY** | `(ram, 0xa72bd8, 8)` | `(ram, 0xa72bd8, 8)` | Direct copy/assignment of a value |
| 23 | `0x4916d8` | **COPY** | `(ram, 0xa72d70, 8)` | `(ram, 0xa72d70, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x1000001c, 8) | ? | — | 49 | 114 | 65 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x491680 | — |
| block_1 | BlockNode | B1 | 0x4916d0 | — |
| block_2 | BlockNode | B2 | 0x4916b8 | — |
| stmt_0 | StmtNode | call | 0x491698 | 0 |
| expr_1 | ExprNode | None (ram, 0x32c1d0, 8), (ram, 0xa72bd8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x491698 | 1 |
| expr_3 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (const, 0x16, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x491698 | 2 |
| expr_5 | ExprNode | (ram, 0xa72bd8, 8) (ram, 0xa72bd8, 8), (const, 0x16, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x491698 | 3 |
| expr_7 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (const, 0x16, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x491698 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001c, 8) (ram, 0xa72d70, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4916b0 | 5 |
| expr_11 | ExprNode | (ram, 0xa72bd0, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4916b4 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (ram, 0xa72d70, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x4916b4 | 7 |
| expr_15 | ExprNode | None (ram, 0x4916d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x4916bc | 8 |
| expr_17 | ExprNode | None (ram, 0x3313d0, 8), (ram, 0xa72d70, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4916bc | 9 |
| expr_19 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (const, 0x26, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4916bc | 10 |
| expr_21 | ExprNode | (ram, 0xa72bd8, 8) (ram, 0xa72bd8, 8), (const, 0x26, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4916bc | 11 |
| expr_23 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (const, 0x26, 4) | — | — |
| stmt_24 | StmtNode | call | 0x4916cc | 12 |
| expr_25 | ExprNode | None (ram, 0x3209a0, 8), (unique, 0x1000001c, 8) | — | — |
| stmt_26 | StmtNode | return | 0x4916cc | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4916cc | 14 |
| expr_29 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (const, 0x31, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4916cc | 15 |
| expr_31 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4916cc | 16 |
| expr_33 | ExprNode | (ram, 0xa72bd8, 8) (ram, 0xa72bd8, 8), (const, 0x31, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4916cc | 17 |
| expr_35 | ExprNode | (ram, 0xa72bd8, 8) (ram, 0xa72bd8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4916cc | 18 |
| expr_37 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8), (const, 0x31, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4916cc | 19 |
| expr_39 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8) | — | — |
| stmt_40 | StmtNode | return | 0x4916d8 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4916d8 | 21 |
| expr_43 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4916d8 | 22 |
| expr_45 | ExprNode | (ram, 0xa72bd8, 8) (ram, 0xa72bd8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4916d8 | 23 |
| expr_47 | ExprNode | (ram, 0xa72d70, 8) (ram, 0xa72d70, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x491698 | (ram, 0x32c1d0, 8)((ram, 0xa72bd8, 8)) |  | (ram, 0x32c1d0, 8), (ram, 0xa72bd8, 8) | inferred |
| 1 | 0x491698 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x16, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x16, 4) | inferred |
| 2 | 0x491698 | (ram, 0xa72bd8, 8) = indirect((ram, 0xa72bd8, 8), (const, 0x16, 4)) | (ram, 0xa72bd8, 8) | (ram, 0xa72bd8, 8), (const, 0x16, 4) | inferred |
| 3 | 0x491698 | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x16, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x16, 4) | inferred |
| 4 | 0x491698 | (unique, 0x1000001c, 8) = copy((ram, 0xa72d70, 8)) | (unique, 0x1000001c, 8) | (ram, 0xa72d70, 8) | inferred |
| 5 | 0x4916b0 | (ram, 0xa72bd0, 4) = copy((const, 0x0, 4)) | (ram, 0xa72bd0, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x4916b4 | (unique, 0x31600, 1) = int_notequal((ram, 0xa72d70, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa72d70, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4916b4 | if ((unique, 0x31600, 1)) goto (ram, 0x4916d0, 1) |  | (ram, 0x4916d0, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x4916bc | (ram, 0x3313d0, 8)((ram, 0xa72d70, 8)) |  | (ram, 0x3313d0, 8), (ram, 0xa72d70, 8) | inferred |
| 9 | 0x4916bc | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x26, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x26, 4) | inferred |
| 10 | 0x4916bc | (ram, 0xa72bd8, 8) = indirect((ram, 0xa72bd8, 8), (const, 0x26, 4)) | (ram, 0xa72bd8, 8) | (ram, 0xa72bd8, 8), (const, 0x26, 4) | inferred |
| 11 | 0x4916bc | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x26, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x26, 4) | inferred |
| 12 | 0x4916cc | (ram, 0x3209a0, 8)((unique, 0x1000001c, 8)) |  | (ram, 0x3209a0, 8), (unique, 0x1000001c, 8) | inferred |
| 13 | 0x4916cc | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x4916cc | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x31, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x31, 4) | inferred |
| 15 | 0x4916cc | (ram, 0xa72bd0, 4) = copy((ram, 0xa72bd0, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4) | inferred |
| 16 | 0x4916cc | (ram, 0xa72bd8, 8) = indirect((ram, 0xa72bd8, 8), (const, 0x31, 4)) | (ram, 0xa72bd8, 8) | (ram, 0xa72bd8, 8), (const, 0x31, 4) | inferred |
| 17 | 0x4916cc | (ram, 0xa72bd8, 8) = copy((ram, 0xa72bd8, 8)) | (ram, 0xa72bd8, 8) | (ram, 0xa72bd8, 8) | inferred |
| 18 | 0x4916cc | (ram, 0xa72d70, 8) = indirect((ram, 0xa72d70, 8), (const, 0x31, 4)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8), (const, 0x31, 4) | inferred |
| 19 | 0x4916cc | (ram, 0xa72d70, 8) = copy((ram, 0xa72d70, 8)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8) | inferred |
| 20 | 0x4916d8 | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x4916d8 | (ram, 0xa72bd0, 4) = copy((ram, 0xa72bd0, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4) | inferred |
| 22 | 0x4916d8 | (ram, 0xa72bd8, 8) = copy((ram, 0xa72bd8, 8)) | (ram, 0xa72bd8, 8) | (ram, 0xa72bd8, 8) | inferred |
| 23 | 0x4916d8 | (ram, 0xa72d70, 8) = copy((ram, 0xa72d70, 8)) | (ram, 0xa72d70, 8) | (ram, 0xa72d70, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x491680\n0x4916b4"]
    BB1["Block 1\n0x4916d0\n0x4916d8"]
    BB2["Block 2\n0x4916b8\n0x4916cc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x491680 | 0x4916b4 | 0 | 2 |
| 1 | 0x4916d0 | 0x4916d8 | 1 | 0 |
| 2 | 0x4916b8 | 0x4916cc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x491680\n0x4916b7"]
    BB1["Block 1\n0x4916b8\n0x4916cf"]
    BB2["Block 2\n0x4916d0\n0x4916db"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x491680 | 0x4916b7 | 14 |
| 1 | 0x4916b8 | 0x4916cf | 6 |
| 2 | 0x4916d0 | 0x4916db | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c1d0, 8) |
| call_arg | callee: (ram, 0x3313d0, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    FreeAlign_callee["FreeAlign"]
    Shutdown -->|"call"| FreeAlign_callee
    _CDirectory_callee["~CDirectory"]
    Shutdown -->|"call"| _CDirectory_callee
    operator_delete_callee["operator.delete"]
    Shutdown -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CStreaming` | `0x329eb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FreeAlign` | `CMemoryMgr` | `0x32c1d0` | `0x491698` | No | Yes | FreeAlign |
| `~CDirectory` | `CDirectory` | `0x3313d0` | `0x4916bc` | No | Yes | ~CDirectory |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x4916cc` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946008` | — | — | DATA | No | Yes |
| `0x329ebc` | CStreaming::Shutdown | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x8709a0` | — | — | INDIRECTION | No | Yes |
| `0x8afcc8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CStreaming::Shutdown | CStreaming | WRITE | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

