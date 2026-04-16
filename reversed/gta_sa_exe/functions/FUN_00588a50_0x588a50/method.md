# Function: `FUN_00588a50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x588a50` |
| **Signature** | `undefined FUN_00588a50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x588a50\n0x588a5c"]
    BB1["Block 1\n0x588a61\n0x588a61"]
    BB2["Block 2\n0x588a63\n0x588a68"]
    BB3["Block 3\n0x588a6d\n0x588a6d"]
    BB4["Block 4\n0x588a6f\n0x588a74"]
    BB5["Block 5\n0x588a79\n0x588a79"]
    BB6["Block 6\n0x588a7b\n0x588aec"]
    BB7["Block 7\n0x588af2\n0x588af2"]
    BB8["Block 8\n0x588af4\n0x588afe"]
    BB9["Block 9\n0x588b00\n0x588b0d"]
    BB10["Block 10\n0x588b0f\n0x588b13"]
    BB11["Block 11\n0x588b15\n0x588b1b"]
    BB12["Block 12\n0x588b1d\n0x588b23"]
    BB13["Block 13\n0x588b25\n0x588b2c"]
    BB14["Block 14\n0x588b2e\n0x588b2e"]
    BB15["Block 15\n0x588b30\n0x588b3f"]
    BB16["Block 16\n0x588b41\n0x588b44"]
    BB17["Block 17\n0x588b2e\n0x588b2e"]
    BB18["Block 18\n0x588af2\n0x588af2"]
    BB19["Block 19\n0x588a79\n0x588a79"]
    BB20["Block 20\n0x588a6d\n0x588a6d"]
    BB21["Block 21\n0x588a61\n0x588a61"]
    BB0 -->|"fallthrough"| BB21
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB21
    BB2 -->|"fallthrough"| BB20
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB20
    BB4 -->|"fallthrough"| BB19
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB19
    BB6 -->|"fallthrough"| BB18
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB18
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB9
    BB17 -->|"fallthrough"| BB17
    BB18 -->|"fallthrough"| BB18
    BB19 -->|"fallthrough"| BB19
    BB20 -->|"fallthrough"| BB20
    BB21 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x588a50 | 0x588a5c | 0 | 1 |
| 1 | 0x588a61 | 0x588a61 | 2 | 2 |
| 2 | 0x588a63 | 0x588a68 | 1 | 1 |
| 3 | 0x588a6d | 0x588a6d | 2 | 2 |
| 4 | 0x588a6f | 0x588a74 | 1 | 1 |
| 5 | 0x588a79 | 0x588a79 | 2 | 2 |
| 6 | 0x588a7b | 0x588aec | 1 | 1 |
| 7 | 0x588af2 | 0x588af2 | 2 | 2 |
| 8 | 0x588af4 | 0x588afe | 1 | 1 |
| 9 | 0x588b00 | 0x588b0d | 2 | 2 |
| 10 | 0x588b0f | 0x588b13 | 1 | 2 |
| 11 | 0x588b15 | 0x588b1b | 1 | 2 |
| 12 | 0x588b1d | 0x588b23 | 1 | 2 |
| 13 | 0x588b25 | 0x588b2c | 2 | 1 |
| 14 | 0x588b2e | 0x588b2e | 2 | 2 |
| 15 | 0x588b30 | 0x588b3f | 4 | 2 |
| 16 | 0x588b41 | 0x588b44 | 1 | 0 |
| 17 | 0x588b2e | 0x588b2e | 1 | 1 |
| 18 | 0x588af2 | 0x588af2 | 1 | 1 |
| 19 | 0x588a79 | 0x588a79 | 1 | 1 |
| 20 | 0x588a6d | 0x588a6d | 1 | 1 |
| 21 | 0x588a61 | 0x588a61 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 15 |
| `param_1` | param | 1 |
| `pfVar2` | local | 3 |
| `puVar3` | local | 15 |
| `puVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00588a50["FUN_00588a50"]
    FUN_0069edd3_caller["FUN_0069edd3"]
    FUN_0069edd3_caller --> FUN_00588a50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0069edd3` | `—` | `0x69edd3` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69edec` | FUN_0069edd3 | — | UNCONDITIONAL_CALL | Yes | Yes |
