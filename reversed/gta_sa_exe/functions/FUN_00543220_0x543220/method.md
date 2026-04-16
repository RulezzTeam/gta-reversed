# Function: `FUN_00543220`

| Property | Value |
| -------- | ----- |
| **Address** | `0x543220` |
| **Signature** | `undefined FUN_00543220(void)` |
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
    BB0["Block 0\n0x543220\n0x543243"]
    BB1["Block 1\n0x543248\n0x543248"]
    BB2["Block 2\n0x543243\n0x543243"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x543220 | 0x543243 | 0 | 2 |
| 1 | 0x543248 | 0x543248 | 1 | 0 |
| 2 | 0x543243 | 0x543243 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54324d, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x4012fa, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00543220["FUN_00543220"]
    FUN_00545999_caller["FUN_00545999"]
    FUN_00545999_caller --> FUN_00543220
    FUN_00548680_caller["FUN_00548680"]
    FUN_00548680_caller --> FUN_00543220
    FUN_005454c0_caller["FUN_005454c0"]
    FUN_005454c0_caller --> FUN_00543220
    FUN_0054a2c6_caller["FUN_0054a2c6"]
    FUN_0054a2c6_caller --> FUN_00543220
    FUN_0054324d_callee["FUN_0054324d"]
    FUN_00543220 -->|"call"| FUN_0054324d_callee
    FUN_004012fa_callee["FUN_004012fa"]
    FUN_00543220 -->|"call"| FUN_004012fa_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00545999` | `—` | `0x545999` |
| `FUN_00548680` | `—` | `0x548680` |
| `FUN_005454c0` | `—` | `0x5454c0` |
| `FUN_0054a2c6` | `—` | `0x54a2c6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0054324d` | `—` | `0x54324d` | `0x543243` | No | No |  |
| `FUN_004012fa` | `—` | `0x4012fa` | `0x543248` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5457a1` | FUN_005454c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x545ecf` | FUN_00545999 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5461e6` | FUN_00545999 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546608` | FUN_00545999 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546646` | FUN_00545999 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a062` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a150` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b820` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b904` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
