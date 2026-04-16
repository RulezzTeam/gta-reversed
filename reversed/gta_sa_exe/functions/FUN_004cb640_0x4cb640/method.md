# Function: `FUN_004cb640`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cb640` |
| **Signature** | `undefined FUN_004cb640(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x4cb640\n0x4cb648"]
    BB1["Block 1\n0x4cb648\n0x4cb648"]
    BB2["Block 2\n0x4cb650\n0x4cb660"]
    BB3["Block 3\n0x4cb662\n0x4cb66b"]
    BB4["Block 4\n0x4cb693\n0x4cb697"]
    BB5["Block 5\n0x4cb699\n0x4cb6a5"]
    BB6["Block 6\n0x4cb6c3\n0x4cb6c8"]
    BB7["Block 7\n0x4cb6ca\n0x4cb6cd"]
    BB8["Block 8\n0x4cb6a7\n0x4cb6ab"]
    BB9["Block 9\n0x4cb6ad\n0x4cb6b3"]
    BB10["Block 10\n0x4cb6b5\n0x4cb6c1"]
    BB11["Block 11\n0x4cb672\n0x4cb676"]
    BB12["Block 12\n0x4cb678\n0x4cb67e"]
    BB13["Block 13\n0x4cb680\n0x4cb683"]
    BB14["Block 14\n0x4cb685\n0x4cb691"]
    BB15["Block 15\n0x4cb6d0\n0x4cb6d4"]
    BB16["Block 16\n0x4cb6dc\n0x4cb6dc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"switch case"| BB11
    BB3 -->|"switch case"| BB8
    BB3 -->|"switch case"| BB6
    BB3 -->|"switch case"| BB15
    BB3 -->|"switch case"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB15
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB15
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB15
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cb640 | 0x4cb648 | 0 | 1 |
| 1 | 0x4cb648 | 0x4cb648 | 2 | 2 |
| 2 | 0x4cb650 | 0x4cb660 | 1 | 2 |
| 3 | 0x4cb662 | 0x4cb66b | 1 | 5 |
| 4 | 0x4cb693 | 0x4cb697 | 1 | 2 |
| 5 | 0x4cb699 | 0x4cb6a5 | 1 | 1 |
| 6 | 0x4cb6c3 | 0x4cb6c8 | 1 | 2 |
| 7 | 0x4cb6ca | 0x4cb6cd | 1 | 1 |
| 8 | 0x4cb6a7 | 0x4cb6ab | 1 | 2 |
| 9 | 0x4cb6ad | 0x4cb6b3 | 1 | 2 |
| 10 | 0x4cb6b5 | 0x4cb6c1 | 1 | 1 |
| 11 | 0x4cb672 | 0x4cb676 | 1 | 2 |
| 12 | 0x4cb678 | 0x4cb67e | 1 | 2 |
| 13 | 0x4cb680 | 0x4cb683 | 1 | 2 |
| 14 | 0x4cb685 | 0x4cb691 | 1 | 1 |
| 15 | 0x4cb6d0 | 0x4cb6d4 | 13 | 1 |
| 16 | 0x4cb6dc | 0x4cb6dc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `piVar1` | local | 2 |
| `piVar2` | local | 4 |
| `piVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004cb640["FUN_004cb640"]
    FUN_007f7f70_caller["FUN_007f7f70"]
    FUN_007f7f70_caller --> FUN_004cb640
    None_callee[""]
    FUN_004cb640 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004cb640 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004cb640 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004cb640 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f7f70` | `—` | `0x7f7f70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cb688` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cb69c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cb6b8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cb6cd` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f8148` | FUN_007f7f70 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb4e9fc` | — | FUN_004cb640 | — | READ | Yes | Yes |
