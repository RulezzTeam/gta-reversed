# Function: `FUN_00783256`

| Property | Value |
| -------- | ----- |
| **Address** | `0x783256` |
| **Signature** | `undefined FUN_00783256(void)` |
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
    BB0["Block 0\n0x783256\n0x783281"]
    BB1["Block 1\n0x783287\n0x783287"]
    BB2["Block 2\n0x783289\n0x78328b"]
    BB3["Block 3\n0x783287\n0x783287"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x783256 | 0x783281 | 0 | 1 |
| 1 | 0x783287 | 0x783287 | 2 | 2 |
| 2 | 0x783289 | 0x78328b | 1 | 0 |
| 3 | 0x783287 | 0x783287 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 4 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 * |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00783256["FUN_00783256"]
    FUN_0079927b_caller["FUN_0079927b"]
    FUN_0079927b_caller --> FUN_00783256
    FUN_00793567_caller["FUN_00793567"]
    FUN_00793567_caller --> FUN_00783256
    FUN_0079665b_caller["FUN_0079665b"]
    FUN_0079665b_caller --> FUN_00783256
    FUN_00794389_caller["FUN_00794389"]
    FUN_00794389_caller --> FUN_00783256
    FUN_0079476f_caller["FUN_0079476f"]
    FUN_0079476f_caller --> FUN_00783256
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079927b` | `—` | `0x79927b` |
| `FUN_00793567` | `—` | `0x793567` |
| `FUN_0079665b` | `—` | `0x79665b` |
| `FUN_00794389` | `—` | `0x794389` |
| `FUN_0079476f` | `—` | `0x79476f` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7969d4` | FUN_0079665b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794458` | FUN_00794389 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7948b1` | FUN_0079476f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794b28` | FUN_0079476f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79944a` | FUN_0079927b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793b96` | FUN_00793567 | — | UNCONDITIONAL_CALL | Yes | Yes |
