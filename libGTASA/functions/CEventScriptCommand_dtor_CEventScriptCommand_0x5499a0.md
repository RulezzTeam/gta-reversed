# Function: `~CEventScriptCommand`

> **Qualified Name:** `CEventScriptCommand::~CEventScriptCommand`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5499a0` |
| **Signature** | `void ~CEventScriptCommand(CEventScriptCommand * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventScriptCommand` |
| **Class** | `CEventScriptCommand` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x5499a0` .. `0x5499cb` |

## Function Metadata

**Comment:**

Events.cpp:5736
DWARF DIE: 7bb0a9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CEventScriptCommand(CEventScriptCommand * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5499a0
 * Qualified namespace: CEventScriptCommand
 * Class / struct (namespace): CEventScriptCommand
 * Signature: void ~CEventScriptCommand(CEventScriptCommand * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: CTask * | CTask
 * TYPE: CEventScriptCommand * | CEventScriptCommand
 */

/* Events.cpp:5736
   DWARF DIE: 7bb0a9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CEventScriptCommand(CEventScriptCommand * this) */

void __thiscall CEventScriptCommand::~CEventScriptCommand(CEventScriptCommand *this)

{
  CTask *pCVar1;
  
  pCVar1 = this->m_pTask;
  (this->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEventScriptCommand_0092ddf0;
  if (pCVar1 != (CTask *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x005499c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pCVar1->_vptr_CTask[1])();
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5499a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5499a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5499b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x1000003a, 8)` | Store value to memory address |
| 3 | `0x5499b4` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x92ddf0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5499b4` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5499b4` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5499b4` | **CAST** | `(unique, 0x1000003a, 8)` | `(unique, 0x1000000a, 8)` | Type cast without changing bit representation |
| 7 | `0x5499b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x5499b8` | **CBRANCH** | `` | `(ram, 0x5499c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5499bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 10 | `0x5499bc` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5499c0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x5499c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x5499c4` | **CALLIND** | `` | `(register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 14 | `0x5499c4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 15 | `0x5499c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 3 | 45 | 42 |
| this | (register, 0x4000, 8) | ? | — | 43 | 44 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventScriptCommand * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5499a0 | — |
| block_1 | BlockNode | B1 | 0x5499c8 | — |
| block_2 | BlockNode | B2 | 0x5499bc | — |
| stmt_0 | StmtNode | load | 0x5499a8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5499a8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | store | 0x5499b4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x1000003a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5499b4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x92ddf0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5499b4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5499b4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5499b4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x1000000a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5499b8 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x5499b8 | 8 |
| expr_17 | ExprNode | None (ram, 0x5499c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x5499bc | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5499bc | 10 |
| expr_21 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x5499c0 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5499c0 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x5499c4 | 13 |
| expr_27 | ExprNode | None (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | return | 0x5499c4 | 14 |
| expr_29 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | return | 0x5499c8 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5499a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5499a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x5499b4 | *((unique, 0x1000002a, 8)) = (unique, 0x1000003a, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x1000003a, 8) | exact |
| 3 | 0x5499b4 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x92ddf0, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x92ddf0, 8) | inferred |
| 4 | 0x5499b4 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5499b4 | (unique, 0x1000002a, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5499b4 | (unique, 0x1000003a, 8) = cast((unique, 0x1000000a, 8)) | (unique, 0x1000003a, 8) | (unique, 0x1000000a, 8) | inferred |
| 7 | 0x5499b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5499b8 | if ((unique, 0x31600, 1)) goto (ram, 0x5499c8, 1) |  | (ram, 0x5499c8, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x5499bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 10 | 0x5499bc | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5499c0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x5499c0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 13 | 0x5499c4 | (register, 0x4008, 8)() |  | (register, 0x4008, 8) | inferred |
| 14 | 0x5499c4 | return  |  | (const, 0x1, 4) | inferred |
| 15 | 0x5499c8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5499a0\n0x5499b8"]
    BB1["Block 1\n0x5499c8\n0x5499c8"]
    BB2["Block 2\n0x5499bc\n0x5499c4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5499a0 | 0x5499b8 | 0 | 2 |
| 1 | 0x5499c8 | 0x5499c8 | 1 | 0 |
| 2 | 0x5499bc | 0x5499c4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5499a0\n0x5499bb"]
    BB1["Block 1\n0x5499bc\n0x5499c7"]
    BB2["Block 2\n0x5499c8\n0x5499cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5499a0 | 0x5499bb | 7 |
| 1 | 0x5499bc | 0x5499c7 | 3 |
| 2 | 0x5499c8 | 0x5499cb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventScriptCommand * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000002a, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventScriptCommand["~CEventScriptCommand"]
    _CEventScriptCommand_caller["~CEventScriptCommand"]
    _CEventScriptCommand_caller --> _CEventScriptCommand
    None_callee[""]
    _CEventScriptCommand --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CEventScriptCommand` | `CEventScriptCommand` | `0x32bae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x5499c4` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946e20` | — | — | DATA | No | Yes |
| `0x32baec` | CEventScriptCommand::~CEventScriptCommand | CEventScriptCommand | COMPUTED_CALL | Yes | Yes |
| `0x874678` | — | — | INDIRECTION | No | Yes |
| `0x8bff50` | — | — | DATA | No | Yes |
| `0x92ddf0` | — | — | DATA | No | Yes |

## Class Context: `CEventScriptCommand`

```mermaid
classDiagram
    class CEventScriptCommand {
        CEvent super_CEvent
        int m_iTaskPriority
        CTask * m_pTask
        bool m_bAcceptWhenDead
        CEventScriptCommand()
        ~CEventScriptCommand()
        CEventScriptCommand()
        virtual ~CEventScriptCommand()
        virtual ~CEventScriptCommand()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92dde0`
