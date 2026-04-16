# Function: `caseD_c3`

> **Qualified Name:** `switchD_004f4ee0::caseD_c3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f5f74` |
| **Signature** | `undefined caseD_c3(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4, undefined8 param_5, undefined8 param_6, undefined8 param_7, undefined8 param_8)` |
| **Return Type** | `undefined` |
| **Namespace** | `switchD_004f4ee0` |
| **Class** | `switchD_004f4ee0` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x4f5f74` .. `0x4f5fa7` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f5f74
 * Qualified namespace: switchD_004f4ee0
 * Class / struct (namespace): switchD_004f4ee0
 * Signature: undefined caseD_c3(undefined8 param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4, undefined8 param_5, undefined8 param_6, undefined8 param_7, undefined8 param_8)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: undefined8 | undefined8
 * TYPE: long | long
 */

void switchD_004f4ee0::caseD_c3
               (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               ulonglong param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long unaff_x22;
  
  if (*(long *)(unaff_x22 + 0x28) == param_1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f5f74` | **INT_ADD** | `(unique, 0x10000012, 8)` | `(register, 0x40b0, 8), (const, 0x28, 8)` | Integer addition |
| 1 | `0x4f5f74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x4f5f74` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 3 | `0x4f5f7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0x18, 8)` | Integer equality comparison (==) |
| 4 | `0x4f5f80` | **CBRANCH** | `` | `(ram, 0x4f62f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4f5fa4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x4f62f4` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 7 | `0x4f62f4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| param_3 | (stack, 0x30, 8) | ? | — | — | — | — |
| param_4 | (stack, 0x40, 8) | ? | — | — | — | — |
| param_1 | (stack, 0x18, 8) | ? | — | 8 | 8 | 0 |
| unaff_x22 | (register, 0x40b0, 8) | ? | — | 0 | 0 | 0 |
| param_2 | (stack, 0x20, 8) | ? | — | — | — | — |
| param_7 | (stack, 0x70, 8) | ? | — | — | — | — |
| param_8 | (stack, 0x80, 8) | ? | — | — | — | — |
| param_5 | (stack, 0x50, 8) | ? | — | — | — | — |
| param_6 | (stack, 0x60, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| param_3 | undefined8 | 1 |
| param_4 | undefined8 | 1 |
| param_1 | long | 1 |
| param_2 | undefined8 | 1 |
| param_7 | undefined8 | 1 |
| param_8 | undefined8 | 1 |
| param_5 | undefined8 | 1 |
| param_6 | undefined8 | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f5f74 | — |
| block_1 | BlockNode | B1 | 0x4f62f4 | — |
| block_2 | BlockNode | B2 | 0x4f5f84 | — |
| stmt_0 | StmtNode | assignment | 0x4f5f74 | 0 |
| expr_1 | ExprNode | (unique, 0x10000012, 8) (register, 0x40b0, 8), (const, 0x28, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4f5f74 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f5f74 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000012, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f5f7c | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0x18, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x4f5f80 | 4 |
| expr_9 | ExprNode | None (ram, 0x4f62f4, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | return | 0x4f5fa4 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x4f62f4 | 6 |
| expr_13 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_14 | StmtNode | return | 0x4f62f4 | 7 |
| expr_15 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f5f74 | (unique, 0x10000012, 8) = (register, 0x40b0, 8) + (const, 0x28, 8) | (unique, 0x10000012, 8) | (register, 0x40b0, 8), (const, 0x28, 8) | exact |
| 1 | 0x4f5f74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x4f5f74 | (unique, 0xc200, 8) = cast((unique, 0x10000012, 8)) | (unique, 0xc200, 8) | (unique, 0x10000012, 8) | inferred |
| 3 | 0x4f5f7c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0x18, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0x18, 8) | inferred |
| 4 | 0x4f5f80 | if ((register, 0x108, 1)) goto (ram, 0x4f62f4, 1) |  | (ram, 0x4f62f4, 1), (register, 0x108, 1) | inferred |
| 5 | 0x4f5fa4 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x4f62f4 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 7 | 0x4f62f4 | return  |  | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 24 | param_1 | undefined8 | parameter | 0 | 0 | 0 |
| 32 | param_2 | undefined8 | parameter | 0 | 0 | 0 |
| 48 | param_3 | undefined8 | parameter | 0 | 0 | 0 |
| 64 | param_4 | undefined8 | parameter | 0 | 0 | 0 |
| 80 | param_5 | undefined8 | parameter | 0 | 0 | 0 |
| 96 | param_6 | undefined8 | parameter | 0 | 0 | 0 |
| 112 | param_7 | undefined8 | parameter | 0 | 0 | 0 |
| 128 | param_8 | undefined8 | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4f5f74\n0x4f5f80"]
    BB1["Block 1\n0x4f62f4\n0x4f62f4"]
    BB2["Block 2\n0x4f5f84\n0x4f5fa4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f5f74 | 0x4f5f80 | 0 | 2 |
| 1 | 0x4f62f4 | 0x4f62f4 | 1 | 0 |
| 2 | 0x4f5f84 | 0x4f5fa4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 2 | **Edges:** 1

```mermaid
flowchart TD
    BB0["Block 0\n0x4f5f74\n0x4f5f83"]
    BB1["Block 1\n0x4f5f84\n0x4f5fa7"]
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f5f74 | 0x4f5f83 | 4 |
| 1 | 0x4f5f84 | 0x4f5fa7 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined8 |
| parameter | param_4 | undefined8 |
| parameter | param_1 | long |
| parameter | param_2 | undefined8 |
| parameter | param_7 | undefined8 |
| parameter | param_8 | undefined8 |
| parameter | param_5 | undefined8 |
| parameter | param_6 | undefined8 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    caseD_c3["caseD_c3"]
    FUN_004f59e4_caller["FUN_004f59e4"]
    FUN_004f59e4_caller --> caseD_c3
    ProcessCommands100To199_caller["ProcessCommands100To199"]
    ProcessCommands100To199_caller --> caseD_c3
    __stack_chk_fail_callee["__stack_chk_fail"]
    caseD_c3 -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f59e4` | `—` | `0x4f59e4` |
| `ProcessCommands100To199` | `CRunningScript` | `0x4f4e8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x4f62f4` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 27 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f5b2c` | FUN_004f59e4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f52c4` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4ee0` | CRunningScript::ProcessCommands100To199 | CRunningScript | COMPUTED_JUMP | No | No |
| `0x4f4f08` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4f38` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4f68` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4f98` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5124` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5168` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5024` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5050` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5080` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f50b0` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f50e0` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f518c` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f51ac` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5208` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5228` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f62d0` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f62f0` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5cd0` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f55cc` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6080` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f56b8` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5e90` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f57dc` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5864` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `switchD_004f4ee0`

```mermaid
classDiagram
    class switchD_004f4ee0 {
        caseD_c3()
    }
    note "No inheritance relations found"
```

