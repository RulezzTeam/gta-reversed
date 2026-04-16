# Function: `AddScriptToList`

> **Qualified Name:** `CRunningScript::AddScriptToList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f3710` |
| **Signature** | `void AddScriptToList(CRunningScript * this, CRunningScript * * ppList)` |
| **Return Type** | `void` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x4f3710` .. `0x4f372b` |

## Function Metadata

**Comment:**

script.cpp:3731
DWARF DIE: 60553f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddScriptToList(CRunningScript * this, CRunningScript * * ppList)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f3710
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: void AddScriptToList(CRunningScript * this, CRunningScript * * ppList)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CRunningScript * * | CRunningScript
 */

/* script.cpp:3731
   DWARF DIE: 60553f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddScriptToList(CRunningScript * this, CRunningScript * * ppList)
    */

void __thiscall CRunningScript::AddScriptToList(CRunningScript *this,CRunningScript **ppList)

{
  this->pNext = *ppList;
  this->pPrevious = (CRunningScript *)0x0;
  if (*ppList != (CRunningScript *)0x0) {
    (*ppList)->pPrevious = this;
  }
  *ppList = this;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f3710` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 1 | `0x4f3714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000001, 8), (register, 0x4040, 8)` | Store value to memory address |
| 2 | `0x4f3714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 3 | `0x4f3714` | **PTRSUB** | `(unique, 0x10000001, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4f3714` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4f3718` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 6 | `0x4f371c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x4f371c` | **CBRANCH** | `` | `(ram, 0x4f3724, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4f3720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 9 | `0x4f3720` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4f3724` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8)` | Store value to memory address |
| 11 | `0x4f3728` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppList | (register, 0x4008, 8) | ? | — | 1 | 16 | 15 |
| this | (register, 0x4000, 8) | ? | — | 14 | 22 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ppList | CRunningScript * * | 1 |
| this | CRunningScript * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f3710 | — |
| block_1 | BlockNode | B1 | 0x4f3720 | — |
| block_2 | BlockNode | B2 | 0x4f3724 | — |
| stmt_0 | StmtNode | load | 0x4f3710 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | store | 0x4f3714 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000001, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | store | 0x4f3714 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f3714 | 3 |
| expr_7 | ExprNode | (unique, 0x10000001, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f3714 | 4 |
| expr_9 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4f3718 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f371c | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x4f371c | 7 |
| expr_15 | ExprNode | None (ram, 0x4f3724, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | store | 0x4f3720 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f3720 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | store | 0x4f3724 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | return | 0x4f3728 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f3710 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 1 | 0x4f3714 | *((unique, 0x10000001, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000001, 8), (register, 0x4040, 8) | exact |
| 2 | 0x4f3714 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 3 | 0x4f3714 | (unique, 0x10000001, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000001, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4f3714 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x4f3718 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 6 | 0x4f371c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4f371c | if ((unique, 0x31600, 1)) goto (ram, 0x4f3724, 1) |  | (ram, 0x4f3724, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x4f3720 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 9 | 0x4f3720 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 10 | 0x4f3724 | *((register, 0x4008, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | exact |
| 11 | 0x4f3728 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4f3710\n0x4f371c"]
    BB1["Block 1\n0x4f3720\n0x4f3720"]
    BB2["Block 2\n0x4f3724\n0x4f3728"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f3710 | 0x4f371c | 0 | 2 |
| 1 | 0x4f3720 | 0x4f3720 | 1 | 1 |
| 2 | 0x4f3724 | 0x4f3728 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4f3710\n0x4f371f"]
    BB1["Block 1\n0x4f3720\n0x4f3723"]
    BB2["Block 2\n0x4f3724\n0x4f372b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f3710 | 0x4f371f | 4 |
| 1 | 0x4f3720 | 0x4f3723 | 1 |
| 2 | 0x4f3724 | 0x4f372b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ppList | CRunningScript * * |
| parameter | this | CRunningScript * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000001, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddScriptToList["AddScriptToList"]
    AddScriptToList_caller["AddScriptToList"]
    AddScriptToList_caller --> AddScriptToList
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddScriptToList` | `CRunningScript` | `0x31df20` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940040` | — | — | DATA | No | Yes |
| `0x31df2c` | CRunningScript::AddScriptToList | CRunningScript | COMPUTED_CALL | Yes | Yes |
| `0x8729b8` | — | — | INDIRECTION | No | Yes |
| `0x8b88f8` | — | — | DATA | No | Yes |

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

