# Function: `OS_ThreadSleep`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41fe08` |
| **Signature** | `void OS_ThreadSleep(int uS)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x41fe08` .. `0x41fe0b` |

## Function Metadata

**Comment:**

ANDTiming.cpp:171
DWARF DIE: 23b79e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41fe08
 * Signature: void OS_ThreadSleep(int uS)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: usleep @ 0xe3e7b8 | <EXTERNAL>
 * TYPE: int | int
 */

/* ANDTiming.cpp:171
   DWARF DIE: 23b79e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void OS_ThreadSleep(int uS)

{
  usleep(uS);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f09c` | **CALL** | `` | `(ram, 0xe3e7b8, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32f09c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uS | (register, 0x4000, 4) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| uS | int | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f090 | — |
| stmt_0 | StmtNode | call | 0x32f09c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e7b8, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32f09c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f09c | (ram, 0xe3e7b8, 8)((register, 0x4000, 4)) |  | (ram, 0xe3e7b8, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32f09c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f090\n0x41fe08"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f090 | 0x41fe08 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41fe08\n0x41fe0b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41fe08 | 0x41fe0b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | uS | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e7b8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_ThreadSleep["OS_ThreadSleep"]
    OS_ThreadSleep_caller["OS_ThreadSleep"]
    OS_ThreadSleep_caller --> OS_ThreadSleep
    usleep_callee["usleep"]
    OS_ThreadSleep -->|"call"| usleep_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_ThreadSleep` | `—` | `0x322b90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `usleep` | `<EXTERNAL>` | `0xe3e7b8` | `0x32f09c` | No | Yes | usleep |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942678` | — | — | DATA | No | Yes |
| `0x322b9c` | OS_ThreadSleep | — | COMPUTED_CALL | Yes | Yes |
| `0x86d1a0` | — | — | INDIRECTION | No | Yes |
| `0x8a1708` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x32f090` | <EXTERNAL>::usleep | OS_ThreadSleep | — | UNCONDITIONAL_JUMP | No | Yes |
