# Function: `FUN_00407d50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407d50` |
| **Signature** | `undefined FUN_00407d50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x407d50\n0x407d6c"]
    BB1["Block 1\n0x407d6e\n0x407d77"]
    BB2["Block 2\n0x407d79\n0x407da4"]
    BB3["Block 3\n0x407daa\n0x407db1"]
    BB4["Block 4\n0x407db2\n0x407db3"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x407d50 | 0x407d6c | 0 | 2 |
| 1 | 0x407d6e | 0x407d77 | 1 | 2 |
| 2 | 0x407d79 | 0x407da4 | 1 | 1 |
| 3 | 0x407daa | 0x407db1 | 2 | 1 |
| 4 | 0x407db2 | 0x407db3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00407d50["FUN_00407d50"]
    FUN_00611900_caller["FUN_00611900"]
    FUN_00611900_caller --> FUN_00407d50
    FUN_006117f0_caller["FUN_006117f0"]
    FUN_006117f0_caller --> FUN_00407d50
    FUN_006119d0_caller["FUN_006119d0"]
    FUN_006119d0_caller --> FUN_00407d50
    _rand_callee["_rand"]
    FUN_00407d50 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00407d50 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00611900` | `—` | `0x611900` |
| `FUN_006117f0` | `—` | `0x6117f0` |
| `FUN_006119d0` | `—` | `0x6119d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x407d79` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x407d97` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x611a1e` | FUN_006119d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611928` | FUN_00611900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61182f` | FUN_006117f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
