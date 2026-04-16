# Function: `jdiv_round_up`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b810` |
| **Signature** | `long jdiv_round_up(long a, long b)` |
| **Return Type** | `long` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b810` .. `0x31b81f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b810
 * Signature: long jdiv_round_up(long a, long b)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: jdiv_round_up @ 0x673fbc | (global)
 * TYPE: long | long
 */

long jdiv_round_up(long a,long b)

{
  long lVar1;
  
  lVar1 = jdiv_round_up(a,b);
  return lVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b81c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x673fbc, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31b81c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| a | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| b | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| a | long | 1 |
| b | long | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| lVar1 | long | (register, 0x4000, 8) |
| a | long | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b810 | — |
| stmt_0 | StmtNode | call | 0x31b81c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x673fbc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31b81c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b81c | (register, 0x4000, 8) = (ram, 0x673fbc, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x673fbc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31b81c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b810\n0x31b81c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b810 | 0x31b81c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b810\n0x31b81f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b810 | 0x31b81f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | a | long |
| parameter | b | long |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x673fbc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    jdiv_round_up["jdiv_round_up"]
    consume_markers_caller["consume_markers"]
    consume_markers_caller --> jdiv_round_up
    jinit_c_master_control_caller["jinit_c_master_control"]
    jinit_c_master_control_caller --> jdiv_round_up
    per_scan_setup_caller["per_scan_setup"]
    per_scan_setup_caller --> jdiv_round_up
    start_input_pass_caller["start_input_pass"]
    start_input_pass_caller --> jdiv_round_up
    jdiv_round_up_callee["jdiv_round_up"]
    jdiv_round_up -->|"call"| jdiv_round_up_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `consume_markers` | `—` | `0x66d8dc` |
| `jinit_c_master_control` | `—` | `0x6687cc` |
| `per_scan_setup` | `—` | `0x668fc8` |
| `start_input_pass` | `—` | `0x66dc7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `jdiv_round_up` | `—` | `0x673fbc` | `0x31b81c` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x668a38` | jinit_c_master_control | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x668a54` | jinit_c_master_control | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x668a6c` | jinit_c_master_control | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x668a84` | jinit_c_master_control | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x668abc` | jinit_c_master_control | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x669078` | per_scan_setup | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x669090` | per_scan_setup | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66dacc` | consume_markers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66dae8` | consume_markers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66db00` | consume_markers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66db18` | consume_markers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66dbe4` | consume_markers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66dd3c` | start_input_pass | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66dd54` | start_input_pass | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | jdiv_round_up | — | DATA | Yes | Yes |
