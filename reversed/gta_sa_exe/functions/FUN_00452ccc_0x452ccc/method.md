# Function: `FUN_00452ccc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x452ccc` |
| **Signature** | `undefined FUN_00452ccc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x452ccc\n0x452cd4"]
    BB1["Block 1\n0x452cda\n0x452d14"]
    BB2["Block 2\n0x452d18\n0x452d23"]
    BB3["Block 3\n0x452d29\n0x452d34"]
    BB4["Block 4\n0x452d3a\n0x452d45"]
    BB5["Block 5\n0x452d4b\n0x452d5a"]
    BB6["Block 6\n0x452d60\n0x452d6f"]
    BB7["Block 7\n0x452d75\n0x452d84"]
    BB8["Block 8\n0x452d86\n0x452d91"]
    BB9["Block 9\n0x452d93\n0x452d9a"]
    BB10["Block 10\n0x452d9c\n0x452d9c"]
    BB11["Block 11\n0x452d9c\n0x452d9c"]
    BB12["Block 12\n0x452d9e\n0x452da8"]
    BB13["Block 13\n0x452db2\n0x452dee"]
    BB14["Block 14\n0x452df1\n0x452e27"]
    BB15["Block 15\n0x452e2d\n0x452e33"]
    BB16["Block 16\n0x452e39\n0x452e42"]
    BB17["Block 17\n0x452e48\n0x452ee4"]
    BB18["Block 18\n0x452eea\n0x452ef1"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB9
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB2
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x452ccc | 0x452cd4 | 0 | 2 |
| 1 | 0x452cda | 0x452d14 | 1 | 1 |
| 2 | 0x452d18 | 0x452d23 | 2 | 2 |
| 3 | 0x452d29 | 0x452d34 | 1 | 2 |
| 4 | 0x452d3a | 0x452d45 | 1 | 2 |
| 5 | 0x452d4b | 0x452d5a | 1 | 2 |
| 6 | 0x452d60 | 0x452d6f | 1 | 2 |
| 7 | 0x452d75 | 0x452d84 | 1 | 2 |
| 8 | 0x452d86 | 0x452d91 | 1 | 2 |
| 9 | 0x452d93 | 0x452d9a | 2 | 1 |
| 10 | 0x452d9c | 0x452d9c | 2 | 2 |
| 11 | 0x452d9c | 0x452d9c | 1 | 1 |
| 12 | 0x452d9e | 0x452da8 | 1 | 2 |
| 13 | 0x452db2 | 0x452dee | 2 | 1 |
| 14 | 0x452df1 | 0x452e27 | 7 | 2 |
| 15 | 0x452e2d | 0x452e33 | 2 | 2 |
| 16 | 0x452e39 | 0x452e42 | 1 | 2 |
| 17 | 0x452e48 | 0x452ee4 | 1 | 1 |
| 18 | 0x452eea | 0x452ef1 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack0000001c` | local | 5 |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |
| `in_EAX` | local | 1 |
| `in_stack_0000002c` | local | 1 |
| `in_stack_00000030` | local | 1 |
| `in_stack_00000034` | local | 1 |
| `in_stack_00000038` | local | 1 |
| `in_stack_0000003c` | local | 1 |
| `in_stack_00000040` | local | 1 |
| `in_stack_00000044` | local | 1 |
| `in_stack_00000048` | local | 1 |
| `in_stack_0000004c` | local | 1 |
| `pfStack00000010` | local | 5 |
| `pfStack00000014` | local | 5 |
| `pfStack00000018` | local | 5 |
| `pfVar3` | local | 5 |
| `pfVar4` | local | 5 |
| `pfVar5` | local | 3 |
| `pfVar6` | local | 5 |
| `pfVar7` | local | 3 |
| `pfVar8` | local | 5 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00452ccc["FUN_00452ccc"]
    FUN_00401956_caller["FUN_00401956"]
    FUN_00401956_caller --> FUN_00452ccc
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401956` | `—` | `0x401956` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40195c` | FUN_00401956 | — | UNCONDITIONAL_CALL | Yes | Yes |
