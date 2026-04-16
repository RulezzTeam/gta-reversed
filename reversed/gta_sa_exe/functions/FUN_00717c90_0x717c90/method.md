# Function: `FUN_00717c90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x717c90` |
| **Signature** | `undefined FUN_00717c90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x717c90\n0x717c92"]
    BB1["Block 1\n0x717c97\n0x717c9a"]
    BB2["Block 2\n0x717caa\n0x717cd9"]
    BB3["Block 3\n0x717c9c\n0x717ca7"]
    BB4["Block 4\n0x717ca9\n0x717ca9"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x717c90 | 0x717c92 | 0 | 1 |
| 1 | 0x717c97 | 0x717c9a | 2 | 2 |
| 2 | 0x717caa | 0x717cd9 | 1 | 0 |
| 3 | 0x717c9c | 0x717ca7 | 1 | 2 |
| 4 | 0x717ca9 | 0x717ca9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pcVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_5 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x717970, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00717c90["FUN_00717c90"]
    FUN_00533790_caller["FUN_00533790"]
    FUN_00533790_caller --> FUN_00717c90
    FUN_00717970_callee["FUN_00717970"]
    FUN_00717c90 -->|"call"| FUN_00717970_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00533790` | `—` | `0x533790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00717970` | `—` | `0x717970` | `0x717cd4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x533b8b` | FUN_00533790 | — | UNCONDITIONAL_CALL | Yes | Yes |
