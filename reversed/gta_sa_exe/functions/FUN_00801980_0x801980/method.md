# Function: `FUN_00801980`

| Property | Value |
| -------- | ----- |
| **Address** | `0x801980` |
| **Signature** | `undefined FUN_00801980(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x801980\n0x8019a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x801980 | 0x8019a0 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8019b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00801980["FUN_00801980"]
    FUN_007f7f70_caller["FUN_007f7f70"]
    FUN_007f7f70_caller --> FUN_00801980
    FUN_0080c470_caller["FUN_0080c470"]
    FUN_0080c470_caller --> FUN_00801980
    FUN_007f9d50_caller["FUN_007f9d50"]
    FUN_007f9d50_caller --> FUN_00801980
    FUN_0075a090_caller["FUN_0075a090"]
    FUN_0075a090_caller --> FUN_00801980
    FUN_007f6b40_caller["FUN_007f6b40"]
    FUN_007f6b40_caller --> FUN_00801980
    FUN_007591d0_caller["FUN_007591d0"]
    FUN_007591d0_caller --> FUN_00801980
    FUN_0074e970_caller["FUN_0074e970"]
    FUN_0074e970_caller --> FUN_00801980
    FUN_007f5cb0_caller["FUN_007f5cb0"]
    FUN_007f5cb0_caller --> FUN_00801980
    FUN_004cb7c0_caller["FUN_004cb7c0"]
    FUN_004cb7c0_caller --> FUN_00801980
    FUN_004cc150_caller["FUN_004cc150"]
    FUN_004cc150_caller --> FUN_00801980
    FUN_008019b0_callee["FUN_008019b0"]
    FUN_00801980 -->|"call"| FUN_008019b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f7f70` | `—` | `0x7f7f70` |
| `FUN_0080c470` | `—` | `0x80c470` |
| `FUN_007f9d50` | `—` | `0x7f9d50` |
| `FUN_0075a090` | `—` | `0x75a090` |
| `FUN_007f6b40` | `—` | `0x7f6b40` |
| `FUN_007591d0` | `—` | `0x7591d0` |
| `FUN_0074e970` | `—` | `0x74e970` |
| `FUN_007f5cb0` | `—` | `0x7f5cb0` |
| `FUN_004cb7c0` | `—` | `0x4cb7c0` |
| `FUN_004cc150` | `—` | `0x4cc150` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008019b0` | `—` | `0x8019b0` | `0x801998` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f9e06` | FUN_007f9d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f800b` | FUN_007f7f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74e9a0` | FUN_0074e970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759364` | FUN_007591d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75a0bd` | FUN_0075a090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75a0d7` | FUN_0075a090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cb819` | FUN_004cb7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80c4e0` | FUN_0080c470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75898d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc15b` | FUN_004cc150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5cc0` | FUN_007f5cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5cd5` | FUN_007f5cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5cea` | FUN_007f5cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5cff` | FUN_007f5cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f6b9d` | FUN_007f6b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
