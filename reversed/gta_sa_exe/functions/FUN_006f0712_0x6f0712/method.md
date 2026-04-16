# Function: `FUN_006f0712`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f0712` |
| **Signature** | `undefined FUN_006f0712(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6f0712\n0x6f07aa"]
    BB1["Block 1\n0x6f07ac\n0x6f07d1"]
    BB2["Block 2\n0x6f07d3\n0x6f07e4"]
    BB3["Block 3\n0x6f07e9\n0x6f07ef"]
    BB4["Block 4\n0x6f07f5\n0x6f08c4"]
    BB5["Block 5\n0x6f08c6\n0x6f08eb"]
    BB6["Block 6\n0x6f08ed\n0x6f08fe"]
    BB7["Block 7\n0x6f0903\n0x6f0930"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f0712 | 0x6f07aa | 0 | 2 |
| 1 | 0x6f07ac | 0x6f07d1 | 1 | 2 |
| 2 | 0x6f07d3 | 0x6f07e4 | 1 | 1 |
| 3 | 0x6f07e9 | 0x6f07ef | 3 | 2 |
| 4 | 0x6f07f5 | 0x6f08c4 | 1 | 2 |
| 5 | 0x6f08c6 | 0x6f08eb | 1 | 2 |
| 6 | 0x6f08ed | 0x6f08fe | 1 | 1 |
| 7 | 0x6f0903 | 0x6f0930 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x59ad70, 8) |
| call_arg | callee: (ram, 0x7ef450, 8) |
| call_arg | callee: (ram, 0x7ef550, 8) |
| call_arg | callee: (ram, 0x7ef520, 8) |
| call_arg | callee: (ram, 0x59ad70, 8) |
| call_arg | callee: (ram, 0x7ef450, 8) |
| call_arg | callee: (ram, 0x7ef550, 8) |
| call_arg | callee: (ram, 0x7ef520, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006f0712["FUN_006f0712"]
    FUN_0040120a_caller["FUN_0040120a"]
    FUN_0040120a_caller --> FUN_006f0712
    None_callee[""]
    FUN_006f0712 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006f0712 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006f0712 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006f0712 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006f0712 --->|"indirect"| None_callee
    FUN_0059ad70_callee["FUN_0059ad70"]
    FUN_006f0712 -->|"call"| FUN_0059ad70_callee
    FUN_007ef450_callee["FUN_007ef450"]
    FUN_006f0712 -->|"call"| FUN_007ef450_callee
    FUN_007ef550_callee["FUN_007ef550"]
    FUN_006f0712 -->|"call"| FUN_007ef550_callee
    FUN_007ef520_callee["FUN_007ef520"]
    FUN_006f0712 -->|"call"| FUN_007ef520_callee
    FUN_0059ad70_callee["FUN_0059ad70"]
    FUN_006f0712 -->|"call"| FUN_0059ad70_callee
    FUN_007ef450_callee["FUN_007ef450"]
    FUN_006f0712 -->|"call"| FUN_007ef450_callee
    FUN_007ef550_callee["FUN_007ef550"]
    FUN_006f0712 -->|"call"| FUN_007ef550_callee
    FUN_007ef520_callee["FUN_007ef520"]
    FUN_006f0712 -->|"call"| FUN_007ef520_callee
    None_callee[""]
    FUN_006f0712 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006f0712 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006f0712 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040120a` | `—` | `0x40120a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6f076a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6f0777` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6f0784` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6f0790` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6f079d` | Yes | No |  |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x6f07b4` | No | No |  |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x6f07c7` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x6f07dc` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x6f07e4` | No | No |  |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x6f08ce` | No | No |  |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x6f08e1` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x6f08f6` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x6f08fe` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6f090c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6f0919` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6f0926` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40121b` | FUN_0040120a | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_006f0712 | — | READ | Yes | Yes |
