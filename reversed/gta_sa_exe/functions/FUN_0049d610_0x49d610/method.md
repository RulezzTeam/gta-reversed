# Function: `FUN_0049d610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49d610` |
| **Signature** | `undefined FUN_0049d610(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x49d610\n0x49d624"]
    BB1["Block 1\n0x49d62a\n0x49d634"]
    BB2["Block 2\n0x49daa7\n0x49daaf"]
    BB3["Block 3\n0x49d63c\n0x49d63c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49d610 | 0x49d624 | 0 | 2 |
| 1 | 0x49d62a | 0x49d634 | 1 | 2 |
| 2 | 0x49daa7 | 0x49daaf | 2 | 0 |
| 3 | 0x49d63c | 0x49d63c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d1080, 8) |
| call_arg | callee: (ram, 0x6d1080, 8) |
| call_arg | callee: (ram, 0x403ae2, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0049d610["FUN_0049d610"]
    FUN_00434790_caller["FUN_00434790"]
    FUN_00434790_caller --> FUN_0049d610
    FUN_00424f80_caller["FUN_00424f80"]
    FUN_00424f80_caller --> FUN_0049d610
    FUN_00434900_caller["FUN_00434900"]
    FUN_00434900_caller --> FUN_0049d610
    FUN_006d1080_callee["FUN_006d1080"]
    FUN_0049d610 -->|"call"| FUN_006d1080_callee
    FUN_006d1080_callee["FUN_006d1080"]
    FUN_0049d610 -->|"call"| FUN_006d1080_callee
    FUN_00403ae2_callee["FUN_00403ae2"]
    FUN_0049d610 -->|"call"| FUN_00403ae2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00434790` | `—` | `0x434790` |
| `FUN_00424f80` | `—` | `0x424f80` |
| `FUN_00434900` | `—` | `0x434900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x49d61c` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x49d62c` | No | No |  |
| `FUN_00403ae2` | `—` | `0x403ae2` | `0x49d63c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x425328` | FUN_00424f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4347a9` | FUN_00434790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x435344` | FUN_00434900 | — | UNCONDITIONAL_CALL | Yes | Yes |
