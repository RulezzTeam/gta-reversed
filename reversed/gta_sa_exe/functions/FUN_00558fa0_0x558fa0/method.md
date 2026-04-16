# Function: `FUN_00558fa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x558fa0` |
| **Signature** | `undefined FUN_00558fa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x558fa0\n0x558fae"]
    BB1["Block 1\n0x558fb3\n0x558fb8"]
    BB2["Block 2\n0x558fba\n0x558fbc"]
    BB3["Block 3\n0x558fbf\n0x558fc3"]
    BB4["Block 4\n0x558fc5\n0x558fc7"]
    BB5["Block 5\n0x558fca\n0x558fcf"]
    BB6["Block 6\n0x558fd1\n0x558fd3"]
    BB7["Block 7\n0x558fd5\n0x558fda"]
    BB8["Block 8\n0x558fdc\n0x558fde"]
    BB9["Block 9\n0x558fe1\n0x558fe6"]
    BB10["Block 10\n0x558fe8\n0x558fea"]
    BB11["Block 11\n0x558fed\n0x558ff2"]
    BB12["Block 12\n0x558ff4\n0x558ff6"]
    BB13["Block 13\n0x558ff9\n0x559005"]
    BB14["Block 14\n0x559007\n0x559009"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x558fa0 | 0x558fae | 0 | 1 |
| 1 | 0x558fb3 | 0x558fb8 | 2 | 2 |
| 2 | 0x558fba | 0x558fbc | 1 | 1 |
| 3 | 0x558fbf | 0x558fc3 | 2 | 2 |
| 4 | 0x558fc5 | 0x558fc7 | 1 | 1 |
| 5 | 0x558fca | 0x558fcf | 2 | 2 |
| 6 | 0x558fd1 | 0x558fd3 | 1 | 1 |
| 7 | 0x558fd5 | 0x558fda | 2 | 2 |
| 8 | 0x558fdc | 0x558fde | 1 | 1 |
| 9 | 0x558fe1 | 0x558fe6 | 2 | 2 |
| 10 | 0x558fe8 | 0x558fea | 1 | 1 |
| 11 | 0x558fed | 0x558ff2 | 2 | 2 |
| 12 | 0x558ff4 | 0x558ff6 | 1 | 1 |
| 13 | 0x558ff9 | 0x559005 | 2 | 2 |
| 14 | 0x559007 | 0x559009 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 15 |
| `iVar3` | local | 20 |
| `iVar4` | local | 3 |
| `piVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00558fa0["FUN_00558fa0"]
    FUN_004d6e60_caller["FUN_004d6e60"]
    FUN_004d6e60_caller --> FUN_00558fa0
    FUN_0055a785_caller["FUN_0055a785"]
    FUN_0055a785_caller --> FUN_00558fa0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d6e60` | `—` | `0x4d6e60` |
| `FUN_0055a785` | `—` | `0x55a785` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d7184` | FUN_004d6e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b35f` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47bed3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
