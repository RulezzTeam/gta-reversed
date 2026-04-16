# Function: `caseD_0`

> **Qualified Name:** `switchD_00529904::caseD_0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52ab0c` |
| **Signature** | `undefined caseD_0(undefined4 * param_1)` |
| **Return Type** | `undefined` |
| **Namespace** | `switchD_00529904` |
| **Class** | `switchD_00529904` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x52ab0c` .. `0x52ab77` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52ab0c
 * Qualified namespace: switchD_00529904
 * Class / struct (namespace): switchD_00529904
 * Signature: undefined caseD_0(undefined4 * param_1)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StoreParameters @ 0x32a650 | CRunningScript
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: undefined4 * | undefined4
 * TYPE: long | long
 * TYPE: CRunningScript * | CRunningScript
 */

void switchD_00529904::caseD_0(undefined4 *param_1)

{
  CRunningScript *unaff_x19;
  long unaff_x26;
  long unaff_x29;
  
  *param_1 = 0;
  CRunningScript::StoreParameters(unaff_x19,1);
  if (*(long *)(unaff_x26 + 0x28) == *(long *)(unaff_x29 + -0x88)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52aa80` | **CALL** | `` | `(ram, 0x32a650, 8), (register, 0x4098, 8), (const, 0x1, 2)` | Direct function call |
| 1 | `0x52aa88` | **INT_ADD** | `(unique, 0x1000001b, 8)` | `(register, 0x40d0, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x52aa88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x52aa88` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 4 | `0x52aa8c` | **INT_ADD** | `(unique, 0x10000023, 8)` | `(register, 0x40e8, 8), (const, 0xffffffffffffff78, 8)` | Integer addition |
| 5 | `0x52aa8c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6 | `0x52aa8c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 7 | `0x52aa90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 8 | `0x52aa94` | **CBRANCH** | `` | `(ram, 0x52ab74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x52aac0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x52ab0c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x52ab74` | **CALL** | `` | `(ram, 0x323d00, 8), (const, 0x0, 8)` | Direct function call |
| 12 | `0x52ab74` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| param_1 | (register, 0x4040, 8) | ? | — | 2 | 2 | 0 |
| unaff_x26 | (register, 0x40d0, 8) | ? | — | 10 | 10 | 0 |
| unaff_x19 | (register, 0x4098, 8) | ? | — | 7 | 7 | 0 |
| unaff_x29 | (register, 0x40e8, 8) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| param_1 | undefined4 * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52aa78 | — |
| block_1 | BlockNode | B1 | 0x52ab74 | — |
| block_2 | BlockNode | B2 | 0x52aa98 | — |
| stmt_0 | StmtNode | call | 0x52aa80 | 0 |
| expr_1 | ExprNode | None (ram, 0x32a650, 8), (register, 0x4098, 8), (const, 0x1, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x52aa88 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 8) (register, 0x40d0, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x52aa88 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x52aa88 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x52aa8c | 4 |
| expr_9 | ExprNode | (unique, 0x10000023, 8) (register, 0x40e8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_10 | StmtNode | load | 0x52aa8c | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x52aa8c | 6 |
| expr_13 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000023, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x52aa90 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x52aa94 | 8 |
| expr_17 | ExprNode | None (ram, 0x52ab74, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | return | 0x52aac0 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | store | 0x52ab0c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | call | 0x52ab74 | 11 |
| expr_23 | ExprNode | None (ram, 0x323d00, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | return | 0x52ab74 | 12 |
| expr_25 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52aa80 | (ram, 0x32a650, 8)((register, 0x4098, 8), (const, 0x1, 2)) |  | (ram, 0x32a650, 8), (register, 0x4098, 8), (const, 0x1, 2) | inferred |
| 1 | 0x52aa88 | (unique, 0x1000001b, 8) = (register, 0x40d0, 8) + (const, 0x28, 8) | (unique, 0x1000001b, 8) | (register, 0x40d0, 8), (const, 0x28, 8) | exact |
| 2 | 0x52aa88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x52aa88 | (unique, 0xc200, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001b, 8) | inferred |
| 4 | 0x52aa8c | (unique, 0x10000023, 8) = (register, 0x40e8, 8) + (const, 0xffffffffffffff78, 8) | (unique, 0x10000023, 8) | (register, 0x40e8, 8), (const, 0xffffffffffffff78, 8) | exact |
| 5 | 0x52aa8c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 6 | 0x52aa8c | (unique, 0xcb00, 8) = cast((unique, 0x10000023, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000023, 8) | inferred |
| 7 | 0x52aa90 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 8 | 0x52aa94 | if ((register, 0x108, 1)) goto (ram, 0x52ab74, 1) |  | (ram, 0x52ab74, 1), (register, 0x108, 1) | inferred |
| 9 | 0x52aac0 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x52ab0c | *((register, 0x4040, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 4) | exact |
| 11 | 0x52ab74 | (ram, 0x323d00, 8)((const, 0x0, 8)) |  | (ram, 0x323d00, 8), (const, 0x0, 8) | inferred |
| 12 | 0x52ab74 | return  |  | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x52aa78\n0x52ab10"]
    BB1["Block 1\n0x52ab74\n0x52ab74"]
    BB2["Block 2\n0x52aa98\n0x52aac0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52aa78 | 0x52ab10 | 0 | 2 |
| 1 | 0x52ab74 | 0x52ab74 | 1 | 0 |
| 2 | 0x52aa98 | 0x52aac0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 2 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x52ab0c\n0x52ab13"]
    BB1["Block 1\n0x52ab74\n0x52ab77"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52ab0c | 0x52ab13 | 2 |
| 1 | 0x52ab74 | 0x52ab77 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a650, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    caseD_0["caseD_0"]
    StoreParameters_callee["StoreParameters"]
    caseD_0 -->|"call"| StoreParameters_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    caseD_0 -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StoreParameters` | `CRunningScript` | `0x32a650` | `0x52aa80` | No | Yes | StoreParameters |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x52ab74` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x529904` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | COMPUTED_JUMP | No | Yes |

## Class Context: `switchD_00529904`

```mermaid
classDiagram
    class switchD_00529904 {
        caseD_0()
    }
    note "No inheritance relations found"
```

