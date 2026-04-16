# Function: `FUN_005b9340`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b9340` |
| **Signature** | `undefined FUN_005b9340(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5b9340\n0x5b934d"]
    BB1["Block 1\n0x5b934f\n0x5b9353"]
    BB2["Block 2\n0x5b9355\n0x5b9357"]
    BB3["Block 3\n0x5b9360\n0x5b936a"]
    BB4["Block 4\n0x5b937b\n0x5b938b"]
    BB5["Block 5\n0x5b936c\n0x5b9371"]
    BB6["Block 6\n0x5b9373\n0x5b9378"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b9340 | 0x5b934d | 0 | 2 |
| 1 | 0x5b934f | 0x5b9353 | 1 | 2 |
| 2 | 0x5b9355 | 0x5b9357 | 1 | 1 |
| 3 | 0x5b9360 | 0x5b936a | 2 | 2 |
| 4 | 0x5b937b | 0x5b938b | 1 | 0 |
| 5 | 0x5b936c | 0x5b9371 | 1 | 2 |
| 6 | 0x5b9373 | 0x5b9378 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | ushort |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005b9340["FUN_005b9340"]
    FUN_005b9690_caller["FUN_005b9690"]
    FUN_005b9690_caller --> FUN_005b9340
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b9690` | `—` | `0x5b9690` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b96d0` | FUN_005b9690 | — | UNCONDITIONAL_CALL | Yes | Yes |
