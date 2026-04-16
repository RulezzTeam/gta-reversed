# Function: `RemoveScriptFromList`

> **Qualified Name:** `CRunningScript::RemoveScriptFromList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f38b4` |
| **Signature** | `void RemoveScriptFromList(CRunningScript * this, CRunningScript * * ppList)` |
| **Return Type** | `void` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x4f38b4` .. `0x4f38d7` |

## Function Metadata

**Comment:**

script.cpp:3709
DWARF DIE: 605976
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void RemoveScriptFromList(CRunningScript * this, CRunningScript * * ppList)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f38b4
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: void RemoveScriptFromList(CRunningScript * this, CRunningScript * * ppList)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CRunningScript * * | CRunningScript
 */

/* script.cpp:3709
   DWARF DIE: 605976
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void RemoveScriptFromList(CRunningScript * this, CRunningScript * *
   ppList) */

void __thiscall CRunningScript::RemoveScriptFromList(CRunningScript *this,CRunningScript **ppList)

{
  if (this->pPrevious != (CRunningScript *)0x0) {
    ppList = &this->pPrevious->pNext;
  }
  ((CRunningScript *)ppList)->pNext = this->pNext;
  if (this->pNext != (CRunningScript *)0x0) {
    this->pNext->pPrevious = this->pPrevious;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f38b4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000000a, 8)` | Load value from memory address |
| 1 | `0x4f38b4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2 | `0x4f38b4` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4f38b4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4f38b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x4f38bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4f38bc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000003a, 8), (unique, 0x10000042, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4f38bc` | **COPY** | `(unique, 0x1000003a, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 8 | `0x4f38bc` | **COPY** | `(unique, 0x10000042, 8)` | `(unique, 0x1000004a, 8)` | Direct copy/assignment of a value |
| 9 | `0x4f38bc` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x48700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x4f38c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 11 | `0x4f38c0` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4f38c0` | **CAST** | `(unique, 0x10000052, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 13 | `0x4f38c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 14 | `0x4f38c4` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4f38c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x4f38c8` | **CBRANCH** | `` | `(ram, 0x4f38d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4f38cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x4f38cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4f38d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 20 | `0x4f38d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4f38d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppList | (unique, 0x3b500, 8) | ? | — | 33 | 47 | 14 |
| ppList | (unique, 0x1000003a, 8) | ? | — | 33 | 44 | 11 |
| ppList | (unique, 0x10000042, 8) | ? | — | 33 | 45 | 12 |
| ppList | (register, 0x4008, 8) | ? | — | 44 | 44 | 0 |
| this | (register, 0x4000, 8) | ? | — | 38 | 42 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ppList | CRunningScript * * | 4 |
| this | CRunningScript * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppList | (unique, 0x3b500, 8) | 0x4f38bc | CAST@0x4f38c0 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f38b4 | — |
| block_1 | BlockNode | B1 | 0x4f38bc | — |
| block_2 | BlockNode | B2 | 0x4f38bc | — |
| block_3 | BlockNode | B3 | 0x4f38cc | — |
| block_4 | BlockNode | B4 | 0x4f38d4 | — |
| stmt_0 | StmtNode | load | 0x4f38b4 | 0 |
| expr_1 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000000a, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4f38b4 | 1 |
| expr_3 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f38b4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f38b4 | 3 |
| expr_7 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f38b8 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x4f38bc | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f38bc | 6 |
| expr_13 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000003a, 8), (unique, 0x10000042, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f38bc | 7 |
| expr_15 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f38bc | 8 |
| expr_17 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f38bc | 9 |
| expr_19 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x48700, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | store | 0x4f38c0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000001a, 8), (unique, 0x48400, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f38c0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f38c0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000052, 8) (unique, 0x3b500, 8) | — | — |
| stmt_26 | StmtNode | load | 0x4f38c4 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f38c4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f38c8 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x4f38c8 | 16 |
| expr_33 | ExprNode | None (ram, 0x4f38d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x4f38cc | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f38cc | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | store | 0x4f38d0 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f38d0 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | return | 0x4f38d4 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f38b4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000000a, 8) | exact |
| 1 | 0x4f38b4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 2 | 0x4f38b4 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4f38b4 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x4f38b8 | (register, 0x108, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4f38bc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 6 | 0x4f38bc | (unique, 0x3b500, 8) = phi((unique, 0x1000003a, 8), (unique, 0x10000042, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000003a, 8), (unique, 0x10000042, 8) | inferred |
| 7 | 0x4f38bc | (unique, 0x1000003a, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000003a, 8) | (register, 0x4008, 8) | inferred |
| 8 | 0x4f38bc | (unique, 0x10000042, 8) = copy((unique, 0x1000004a, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000004a, 8) | inferred |
| 9 | 0x4f38bc | (unique, 0x1000004a, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 4)) | (unique, 0x1000004a, 8) | (unique, 0x48700, 8), (const, 0x0, 4) | inferred |
| 10 | 0x4f38c0 | *((unique, 0x1000001a, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x1000001a, 8), (unique, 0x48400, 8) | exact |
| 11 | 0x4f38c0 | (unique, 0x1000001a, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4f38c0 | (unique, 0x10000052, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000052, 8) | (unique, 0x3b500, 8) | inferred |
| 13 | 0x4f38c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 14 | 0x4f38c4 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4f38c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4f38c8 | if ((unique, 0x31600, 1)) goto (ram, 0x4f38d4, 1) |  | (ram, 0x4f38d4, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x4f38cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x4f38cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 19 | 0x4f38d0 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 20 | 0x4f38d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 21 | 0x4f38d4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4f38b4\n0x4f38bc"]
    BB1["Block 1\n0x4f38bc\n0x4f38bc"]
    BB2["Block 2\n0x4f38bc\n0x4f38c8"]
    BB3["Block 3\n0x4f38cc\n0x4f38d0"]
    BB4["Block 4\n0x4f38d4\n0x4f38d4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f38b4 | 0x4f38bc | 0 | 2 |
| 1 | 0x4f38bc | 0x4f38bc | 1 | 1 |
| 2 | 0x4f38bc | 0x4f38c8 | 2 | 2 |
| 3 | 0x4f38cc | 0x4f38d0 | 1 | 1 |
| 4 | 0x4f38d4 | 0x4f38d4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4f38b4\n0x4f38cb"]
    BB1["Block 1\n0x4f38cc\n0x4f38d3"]
    BB2["Block 2\n0x4f38d4\n0x4f38d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f38b4 | 0x4f38cb | 6 |
| 1 | 0x4f38cc | 0x4f38d3 | 2 |
| 2 | 0x4f38d4 | 0x4f38d7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ppList | CRunningScript * * |
| parameter | this | CRunningScript * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000001a, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveScriptFromList["RemoveScriptFromList"]
    RemoveScriptFromList_caller["RemoveScriptFromList"]
    RemoveScriptFromList_caller --> RemoveScriptFromList
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveScriptFromList` | `CRunningScript` | `0x331930` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949d48` | — | — | DATA | No | Yes |
| `0x33193c` | CRunningScript::RemoveScriptFromList | CRunningScript | COMPUTED_CALL | Yes | Yes |
| `0x8729d0` | — | — | INDIRECTION | No | Yes |
| `0x8b8948` | — | — | DATA | No | Yes |

## Class Context: `CRunningScript`

```mermaid
classDiagram
    class CRunningScript {
        CRunningScript * pNext
        CRunningScript * pPrevious
        Char[8] ScriptName
        UInt8 * BaseAddressOfThisScript
        UInt8 * PCPointer
        GetPadState()
        UpdatePC()
        GivePedScriptedTask()
        PlayAnimScriptCommand()
        ReadParametersForNewlyStartedScript()
    }
    note "No inheritance relations found"
```

