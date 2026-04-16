# Function: `FUN_0073a280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73a280` |
| **Signature** | `undefined FUN_0073a280(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x73a280\n0x73a28a"]
    BB1["Block 1\n0x73a29a\n0x73a2a5"]
    BB2["Block 2\n0x73a28c\n0x73a292"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73a280 | 0x73a28a | 0 | 2 |
| 1 | 0x73a29a | 0x73a2a5 | 1 | 0 |
| 2 | 0x73a28c | 0x73a292 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4039e1, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0073a280["FUN_0073a280"]
    FUN_0073db40_caller["FUN_0073db40"]
    FUN_0073db40_caller --> FUN_0073a280
    FUN_004039e1_callee["FUN_004039e1"]
    FUN_0073a280 -->|"call"| FUN_004039e1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073db40` | `—` | `0x73db40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004039e1` | `—` | `0x4039e1` | `0x73a292` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73dbc6` | FUN_0073db40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73dd20` | FUN_0073db40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73de27` | FUN_0073db40 | — | UNCONDITIONAL_CALL | Yes | Yes |
