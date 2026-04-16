# Function: `FUN_00600ff0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x600ff0` |
| **Signature** | `undefined FUN_00600ff0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x600ff0\n0x600fff"]
    BB1["Block 1\n0x601001\n0x601016"]
    BB2["Block 2\n0x601018\n0x601022"]
    BB3["Block 3\n0x601025\n0x60102b"]
    BB4["Block 4\n0x60102d\n0x601038"]
    BB5["Block 5\n0x60103a\n0x601046"]
    BB6["Block 6\n0x601048\n0x601054"]
    BB7["Block 7\n0x60105c\n0x60105f"]
    BB8["Block 8\n0x601056\n0x601059"]
    BB9["Block 9\n0x60105c\n0x60105f"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x600ff0 | 0x600fff | 0 | 2 |
| 1 | 0x601001 | 0x601016 | 1 | 2 |
| 2 | 0x601018 | 0x601022 | 1 | 0 |
| 3 | 0x601025 | 0x60102b | 2 | 2 |
| 4 | 0x60102d | 0x601038 | 1 | 2 |
| 5 | 0x60103a | 0x601046 | 1 | 2 |
| 6 | 0x601048 | 0x601054 | 1 | 2 |
| 7 | 0x60105c | 0x60105f | 1 | 0 |
| 8 | 0x601056 | 0x601059 | 2 | 0 |
| 9 | 0x60105c | 0x60105f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `param_1` | param | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x681810, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00600ff0["FUN_00600ff0"]
    FUN_0056f8d0_caller["FUN_0056f8d0"]
    FUN_0056f8d0_caller --> FUN_00600ff0
    FUN_0052b505_caller["FUN_0052b505"]
    FUN_0052b505_caller --> FUN_00600ff0
    FUN_00520690_caller["FUN_00520690"]
    FUN_00520690_caller --> FUN_00600ff0
    FUN_00415320_caller["FUN_00415320"]
    FUN_00415320_caller --> FUN_00600ff0
    FUN_006160a0_caller["FUN_006160a0"]
    FUN_006160a0_caller --> FUN_00600ff0
    FUN_006883d7_caller["FUN_006883d7"]
    FUN_006883d7_caller --> FUN_00600ff0
    FUN_005e89b0_caller["FUN_005e89b0"]
    FUN_005e89b0_caller --> FUN_00600ff0
    FUN_0050cd30_caller["FUN_0050cd30"]
    FUN_0050cd30_caller --> FUN_00600ff0
    FUN_006872c0_caller["FUN_006872c0"]
    FUN_006872c0_caller --> FUN_00600ff0
    FUN_00681810_callee["FUN_00681810"]
    FUN_00600ff0 -->|"call"| FUN_00681810_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_00600ff0 -->|"call"| FUN_00681810_callee
    None_callee[""]
    FUN_00600ff0 --->|"indirect"| None_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_00600ff0 -->|"call"| FUN_00681810_callee
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_00600ff0 -->|"call"| FUN_006819d0_callee
    None_callee[""]
    FUN_00600ff0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00600ff0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056f8d0` | `—` | `0x56f8d0` |
| `FUN_0052b505` | `—` | `0x52b505` |
| `FUN_00520690` | `—` | `0x520690` |
| `FUN_00415320` | `—` | `0x415320` |
| `FUN_006160a0` | `—` | `0x6160a0` |
| `FUN_006883d7` | `—` | `0x6883d7` |
| `FUN_005e89b0` | `—` | `0x5e89b0` |
| `FUN_0050cd30` | `—` | `0x50cd30` |
| `FUN_006872c0` | `—` | `0x6872c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681810` | `—` | `0x681810` | `0x600ff8` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x601005` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x60100e` | Yes | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x60101c` | No | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x60102f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x60103e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x60104c` | Yes | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6160dc` | FUN_006160a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520d5b` | FUN_00520690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x415440` | FUN_00415320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52b5e2` | FUN_0052b505 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50cd4d` | FUN_0050cd30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e89ca` | FUN_005e89b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e784f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6885bd` | FUN_006883d7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6885cd` | FUN_006883d7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687311` | FUN_006872c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66d8fb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66d90c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d1ad` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d1c8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46de98` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46dea9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46dec4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46df1c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46df2c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46df44` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570507` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
