# Function: `FUN_01135840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1135840` |
| **Signature** | `undefined FUN_01135840(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x1135840\n0x113584e"]
    BB1["Block 1\n0x1135859\n0x113585d"]
    BB2["Block 2\n0x113585f\n0x1135866"]
    BB3["Block 3\n0x1135871\n0x1135875"]
    BB4["Block 4\n0x1135877\n0x113587e"]
    BB5["Block 5\n0x1135889\n0x113588d"]
    BB6["Block 6\n0x1135880\n0x11358a2"]
    BB7["Block 7\n0x1135868\n0x11358a4"]
    BB8["Block 8\n0x1135850\n0x11358a6"]
    BB9["Block 9\n0x11358a8\n0x11358af"]
    BB10["Block 10\n0x11358ba\n0x11358be"]
    BB11["Block 11\n0x11358c4\n0x11358cb"]
    BB12["Block 12\n0x11358d6\n0x11358da"]
    BB13["Block 13\n0x11358e0\n0x11358e7"]
    BB14["Block 14\n0x11358f2\n0x11358f6"]
    BB15["Block 15\n0x11358f8\n0x1135910"]
    BB16["Block 16\n0x1135914\n0x1135924"]
    BB17["Block 17\n0x1135928\n0x113596c"]
    BB18["Block 18\n0x11358e9\n0x11358ef"]
    BB19["Block 19\n0x11358cd\n0x1135971"]
    BB20["Block 20\n0x11358b1\n0x1135976"]
    BB21["Block 21\n0x113597b\n0x113597f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"fallthrough"| BB3
    BB8 -->|"fallthrough"| BB1
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB14
    BB19 -->|"fallthrough"| BB12
    BB20 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1135840 | 0x113584e | 0 | 1 |
| 1 | 0x1135859 | 0x113585d | 2 | 2 |
| 2 | 0x113585f | 0x1135866 | 1 | 1 |
| 3 | 0x1135871 | 0x1135875 | 2 | 2 |
| 4 | 0x1135877 | 0x113587e | 1 | 1 |
| 5 | 0x1135889 | 0x113588d | 2 | 2 |
| 6 | 0x1135880 | 0x11358a2 | 1 | 1 |
| 7 | 0x1135868 | 0x11358a4 | 1 | 1 |
| 8 | 0x1135850 | 0x11358a6 | 1 | 1 |
| 9 | 0x11358a8 | 0x11358af | 1 | 1 |
| 10 | 0x11358ba | 0x11358be | 2 | 2 |
| 11 | 0x11358c4 | 0x11358cb | 1 | 1 |
| 12 | 0x11358d6 | 0x11358da | 2 | 2 |
| 13 | 0x11358e0 | 0x11358e7 | 1 | 1 |
| 14 | 0x11358f2 | 0x11358f6 | 2 | 2 |
| 15 | 0x11358f8 | 0x1135910 | 1 | 2 |
| 16 | 0x1135914 | 0x1135924 | 1 | 2 |
| 17 | 0x1135928 | 0x113596c | 1 | 1 |
| 18 | 0x11358e9 | 0x11358ef | 3 | 1 |
| 19 | 0x11358cd | 0x1135971 | 1 | 1 |
| 20 | 0x11358b1 | 0x1135976 | 1 | 1 |
| 21 | 0x113597b | 0x113597f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_18` | local | 6 |
| `uStack_c` | local | 6 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01135840["FUN_01135840"]
    FUN_011356d0_caller["FUN_011356d0"]
    FUN_011356d0_caller --> FUN_01135840
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011356d0` | `—` | `0x11356d0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11356e2` | FUN_011356d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11356f4` | FUN_011356d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
