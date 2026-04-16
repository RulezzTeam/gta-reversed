# Function: `FUN_004b27d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b27d0` |
| **Signature** | `undefined FUN_004b27d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4b27d0\n0x4b27da"]
    BB1["Block 1\n0x4b27dc\n0x4b27ec"]
    BB2["Block 2\n0x4b2814\n0x4b2816"]
    BB3["Block 3\n0x4b281d\n0x4b281d"]
    BB4["Block 4\n0x4b2818\n0x4b281b"]
    BB5["Block 5\n0x4b2820\n0x4b282a"]
    BB6["Block 6\n0x4b27ee\n0x4b27f0"]
    BB7["Block 7\n0x4b2803\n0x4b2812"]
    BB8["Block 8\n0x4b27f2\n0x4b2801"]
    BB9["Block 9\n0x4b282c\n0x4b2838"]
    BB10["Block 10\n0x4b283d\n0x4b283e"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b27d0 | 0x4b27da | 0 | 2 |
| 1 | 0x4b27dc | 0x4b27ec | 1 | 2 |
| 2 | 0x4b2814 | 0x4b2816 | 1 | 2 |
| 3 | 0x4b281d | 0x4b281d | 1 | 1 |
| 4 | 0x4b2818 | 0x4b281b | 1 | 1 |
| 5 | 0x4b2820 | 0x4b282a | 2 | 1 |
| 6 | 0x4b27ee | 0x4b27f0 | 1 | 2 |
| 7 | 0x4b2803 | 0x4b2812 | 1 | 1 |
| 8 | 0x4b27f2 | 0x4b2801 | 1 | 1 |
| 9 | 0x4b282c | 0x4b2838 | 3 | 1 |
| 10 | 0x4b283d | 0x4b283e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar1` | local | 1 |
| `iVar3` | local | 8 |
| `in_ECX` | local | 1 |
| `uVar4` | local | 5 |
| `uVar5` | local | 5 |
| `uVar6` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x562410, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b27d0["FUN_004b27d0"]
    None_callee[""]
    FUN_004b27d0 --->|"indirect"| None_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_004b27d0 -->|"call"| FUN_0056e230_callee
    FUN_00562410_callee["FUN_00562410"]
    FUN_004b27d0 -->|"call"| FUN_00562410_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b27d5` | Yes | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x4b282e` | No | No |  |
| `FUN_00562410` | `—` | `0x562410` | `0x4b2838` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85afc8` | — | — | DATA | No | Yes |
