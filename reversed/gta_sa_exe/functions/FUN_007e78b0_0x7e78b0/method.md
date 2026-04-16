# Function: `FUN_007e78b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e78b0` |
| **Signature** | `undefined FUN_007e78b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7e78b0\n0x7e78c0"]
    BB1["Block 1\n0x7e791b\n0x7e792b"]
    BB2["Block 2\n0x7e78c2\n0x7e7919"]
    BB3["Block 3\n0x7e7931\n0x7e793e"]
    BB4["Block 4\n0x7e7963\n0x7e7965"]
    BB5["Block 5\n0x7e7967\n0x7e796d"]
    BB6["Block 6\n0x7e7940\n0x7e7961"]
    BB7["Block 7\n0x7e7973\n0x7e797a"]
    BB8["Block 8\n0x7e797d\n0x7e79ed"]
    BB9["Block 9\n0x7e79ed\n0x7e79ed"]
    BB10["Block 10\n0x7e79f1\n0x7e7a04"]
    BB11["Block 11\n0x7e7a06\n0x7e7a09"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e78b0 | 0x7e78c0 | 0 | 2 |
| 1 | 0x7e791b | 0x7e792b | 1 | 1 |
| 2 | 0x7e78c2 | 0x7e7919 | 1 | 1 |
| 3 | 0x7e7931 | 0x7e793e | 2 | 2 |
| 4 | 0x7e7963 | 0x7e7965 | 1 | 2 |
| 5 | 0x7e7967 | 0x7e796d | 1 | 1 |
| 6 | 0x7e7940 | 0x7e7961 | 1 | 1 |
| 7 | 0x7e7973 | 0x7e797a | 2 | 1 |
| 8 | 0x7e797d | 0x7e79ed | 2 | 1 |
| 9 | 0x7e79ed | 0x7e79ed | 2 | 2 |
| 10 | 0x7e79f1 | 0x7e7a04 | 1 | 1 |
| 11 | 0x7e7a06 | 0x7e7a09 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iVar2` | local | 12 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `param_3` | param | 3 |
| `param_4` | param | 1 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_3 | int |
| parameter | param_2 | undefined1 * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007e78b0["FUN_007e78b0"]
    FUN_007dfa90_caller["FUN_007dfa90"]
    FUN_007dfa90_caller --> FUN_007e78b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007dfa90` | `—` | `0x7dfa90` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7dfd26` | FUN_007dfa90 | — | UNCONDITIONAL_CALL | Yes | Yes |
