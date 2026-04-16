# Function: `FUN_005dedc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dedc0` |
| **Signature** | `undefined FUN_005dedc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5dedc0\n0x5dedcf"]
    BB1["Block 1\n0x5dedd1\n0x5dedd7"]
    BB2["Block 2\n0x5dedd9\n0x5dee00"]
    BB3["Block 3\n0x5dee02\n0x5dee03"]
    BB4["Block 4\n0x5dee08\n0x5dee22"]
    BB5["Block 5\n0x5dee24\n0x5dee27"]
    BB6["Block 6\n0x5dee29\n0x5dee33"]
    BB7["Block 7\n0x5dee35\n0x5dee35"]
    BB8["Block 8\n0x5dee3c\n0x5dee3d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dedc0 | 0x5dedcf | 0 | 2 |
| 1 | 0x5dedd1 | 0x5dedd7 | 1 | 2 |
| 2 | 0x5dedd9 | 0x5dee00 | 2 | 2 |
| 3 | 0x5dee02 | 0x5dee03 | 1 | 1 |
| 4 | 0x5dee08 | 0x5dee22 | 2 | 2 |
| 5 | 0x5dee24 | 0x5dee27 | 1 | 2 |
| 6 | 0x5dee29 | 0x5dee33 | 1 | 2 |
| 7 | 0x5dee35 | 0x5dee35 | 1 | 1 |
| 8 | 0x5dee3c | 0x5dee3d | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_3` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | char |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005dedc0["FUN_005dedc0"]
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_005dedc0 -->|"call"| FUN_00571a00_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x5dee03` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60f459` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
