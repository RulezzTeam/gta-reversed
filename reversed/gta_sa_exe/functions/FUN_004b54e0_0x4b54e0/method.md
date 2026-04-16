# Function: `FUN_004b54e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b54e0` |
| **Signature** | `undefined FUN_004b54e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4b54e0\n0x4b54ea"]
    BB1["Block 1\n0x4b54ec\n0x4b54fa"]
    BB2["Block 2\n0x4b54fc\n0x4b550a"]
    BB3["Block 3\n0x4b550c\n0x4b5514"]
    BB4["Block 4\n0x4b551b\n0x4b551b"]
    BB5["Block 5\n0x4b5516\n0x4b5519"]
    BB6["Block 6\n0x4b551e\n0x4b5523"]
    BB7["Block 7\n0x4b552a\n0x4b552a"]
    BB8["Block 8\n0x4b5525\n0x4b5528"]
    BB9["Block 9\n0x4b552d\n0x4b5555"]
    BB10["Block 10\n0x4b555d\n0x4b5560"]
    BB11["Block 11\n0x4b5557\n0x4b555a"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b54e0 | 0x4b54ea | 0 | 2 |
| 1 | 0x4b54ec | 0x4b54fa | 1 | 2 |
| 2 | 0x4b54fc | 0x4b550a | 1 | 2 |
| 3 | 0x4b550c | 0x4b5514 | 1 | 2 |
| 4 | 0x4b551b | 0x4b551b | 1 | 1 |
| 5 | 0x4b5516 | 0x4b5519 | 1 | 1 |
| 6 | 0x4b551e | 0x4b5523 | 2 | 2 |
| 7 | 0x4b552a | 0x4b552a | 1 | 1 |
| 8 | 0x4b5525 | 0x4b5528 | 1 | 1 |
| 9 | 0x4b552d | 0x4b5555 | 2 | 2 |
| 10 | 0x4b555d | 0x4b5560 | 4 | 0 |
| 11 | 0x4b5557 | 0x4b555a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `iVar1` | local | 1 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `pfVar6` | local | 3 |
| `pfVar7` | local | 3 |
| `uVar5` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5f69a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b54e0["FUN_004b54e0"]
    None_callee[""]
    FUN_004b54e0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004b54e0 --->|"indirect"| None_callee
    FUN_005f69a0_callee["FUN_005f69a0"]
    FUN_004b54e0 -->|"call"| FUN_005f69a0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b54e5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b54f0` | Yes | No |  |
| `FUN_005f69a0` | `—` | `0x5f69a0` | `0x4b5503` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85b860` | — | — | DATA | No | Yes |
