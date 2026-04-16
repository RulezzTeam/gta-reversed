# Function: `FUN_00441b70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x441b70` |
| **Signature** | `undefined FUN_00441b70(void)` |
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
    BB0["Block 0\n0x441b70\n0x441bc9"]
    BB1["Block 1\n0x441bcb\n0x441bd2"]
    BB2["Block 2\n0x441bd6\n0x441c08"]
    BB3["Block 3\n0x441c0a\n0x441c0a"]
    BB4["Block 4\n0x441c0c\n0x441c0d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x441b70 | 0x441bc9 | 0 | 2 |
| 1 | 0x441bcb | 0x441bd2 | 1 | 1 |
| 2 | 0x441bd6 | 0x441c08 | 2 | 2 |
| 3 | 0x441c0a | 0x441c0a | 1 | 1 |
| 4 | 0x441c0c | 0x441c0d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 4 |
| `fVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar3` | local | 3 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00441b70["FUN_00441b70"]
    FUN_004e4270_caller["FUN_004e4270"]
    FUN_004e4270_caller --> FUN_00441b70
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e4270` | `—` | `0x4e4270` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e42c2` | FUN_004e4270 | — | UNCONDITIONAL_CALL | Yes | Yes |
