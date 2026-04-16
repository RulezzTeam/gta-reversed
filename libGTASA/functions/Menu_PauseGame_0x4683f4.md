# Function: `Menu_PauseGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4683f4` |
| **Signature** | `void Menu_PauseGame(bool pause)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x4683f4` .. `0x4683ff` |

## Function Metadata

**Comment:**

MobileMenuImpl.cpp:454
DWARF DIE: 2e680d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4683f4
 * Signature: void Menu_PauseGame(bool pause)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StartUserPause @ 0x326300 | CTimer
 * CALLEE: EndUserPause @ 0x31f800 | CTimer
 * TYPE: bool | bool
 */

/* MobileMenuImpl.cpp:454
   DWARF DIE: 2e680d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void Menu_PauseGame(bool pause)

{
  if (pause) {
    CTimer::StartUserPause();
    return;
  }
  CTimer::EndUserPause();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4683f4` | **CBRANCH** | `` | `(ram, 0x4683fc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1 | `0x4683f8` | **CALL** | `` | `(ram, 0x326300, 8)` | Direct function call |
| 2 | `0x4683f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x4683fc` | **CALL** | `` | `(ram, 0x31f800, 8)` | Direct function call |
| 4 | `0x4683fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pause | (register, 0x4000, 1) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pause | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4683f4 | — |
| block_1 | BlockNode | B1 | 0x4683fc | — |
| block_2 | BlockNode | B2 | 0x4683f8 | — |
| stmt_0 | StmtNode | branch | 0x4683f4 | 0 |
| expr_1 | ExprNode | None (ram, 0x4683fc, 1), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | call | 0x4683f8 | 1 |
| expr_3 | ExprNode | None (ram, 0x326300, 8) | — | — |
| stmt_4 | StmtNode | return | 0x4683f8 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | call | 0x4683fc | 3 |
| expr_7 | ExprNode | None (ram, 0x31f800, 8) | — | — |
| stmt_8 | StmtNode | return | 0x4683fc | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4683f4 | if ((register, 0x4000, 1)) goto (ram, 0x4683fc, 1) |  | (ram, 0x4683fc, 1), (register, 0x4000, 1) | inferred |
| 1 | 0x4683f8 | (ram, 0x326300, 8)() |  | (ram, 0x326300, 8) | inferred |
| 2 | 0x4683f8 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x4683fc | (ram, 0x31f800, 8)() |  | (ram, 0x31f800, 8) | inferred |
| 4 | 0x4683fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4683f4\n0x4683f4"]
    BB1["Block 1\n0x4683fc\n0x4683fc"]
    BB2["Block 2\n0x4683f8\n0x4683f8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4683f4 | 0x4683f4 | 0 | 2 |
| 1 | 0x4683fc | 0x4683fc | 1 | 0 |
| 2 | 0x4683f8 | 0x4683f8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4683f4\n0x4683f7"]
    BB1["Block 1\n0x4683f8\n0x4683fb"]
    BB2["Block 2\n0x4683fc\n0x4683ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4683f4 | 0x4683f7 | 1 |
| 1 | 0x4683f8 | 0x4683fb | 1 |
| 2 | 0x4683fc | 0x4683ff | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pause | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326300, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31f800, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Menu_PauseGame["Menu_PauseGame"]
    StartUserPause_callee["StartUserPause"]
    Menu_PauseGame -->|"call"| StartUserPause_callee
    EndUserPause_callee["EndUserPause"]
    Menu_PauseGame -->|"call"| EndUserPause_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StartUserPause` | `CTimer` | `0x326300` | `0x4683f8` | No | Yes | StartUserPause |
| `EndUserPause` | `CTimer` | `0x31f800` | `0x4683fc` | No | Yes | EndUserPause |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86eff8` | — | — | INDIRECTION | No | Yes |
| `0x8a9480` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4683fc` | Menu_PauseGame | Menu_PauseGame | — | CONDITIONAL_JUMP | No | Yes |
