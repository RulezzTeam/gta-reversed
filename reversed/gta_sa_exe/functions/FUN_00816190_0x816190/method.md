# Function: `FUN_00816190`

| Property | Value |
| -------- | ----- |
| **Address** | `0x816190` |
| **Signature** | `undefined FUN_00816190(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x816190\n0x81619a"]
    BB1["Block 1\n0x81619c\n0x8161a5"]
    BB2["Block 2\n0x8161ab\n0x8161b2"]
    BB3["Block 3\n0x8161b4\n0x8161bd"]
    BB4["Block 4\n0x8161c3\n0x8161ca"]
    BB5["Block 5\n0x8161cc\n0x8161d5"]
    BB6["Block 6\n0x8161db\n0x8161e2"]
    BB7["Block 7\n0x8161e4\n0x8161ed"]
    BB8["Block 8\n0x8161f3\n0x8161fa"]
    BB9["Block 9\n0x8161fc\n0x816205"]
    BB10["Block 10\n0x81620b\n0x816212"]
    BB11["Block 11\n0x816214\n0x81621d"]
    BB12["Block 12\n0x816223\n0x81622a"]
    BB13["Block 13\n0x81622c\n0x816235"]
    BB14["Block 14\n0x81623b\n0x816242"]
    BB15["Block 15\n0x816244\n0x81624d"]
    BB16["Block 16\n0x816253\n0x816259"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x816190 | 0x81619a | 0 | 2 |
| 1 | 0x81619c | 0x8161a5 | 1 | 1 |
| 2 | 0x8161ab | 0x8161b2 | 2 | 2 |
| 3 | 0x8161b4 | 0x8161bd | 1 | 1 |
| 4 | 0x8161c3 | 0x8161ca | 2 | 2 |
| 5 | 0x8161cc | 0x8161d5 | 1 | 1 |
| 6 | 0x8161db | 0x8161e2 | 2 | 2 |
| 7 | 0x8161e4 | 0x8161ed | 1 | 1 |
| 8 | 0x8161f3 | 0x8161fa | 2 | 2 |
| 9 | 0x8161fc | 0x816205 | 1 | 1 |
| 10 | 0x81620b | 0x816212 | 2 | 2 |
| 11 | 0x816214 | 0x81621d | 1 | 1 |
| 12 | 0x816223 | 0x81622a | 2 | 2 |
| 13 | 0x81622c | 0x816235 | 1 | 1 |
| 14 | 0x81623b | 0x816242 | 2 | 2 |
| 15 | 0x816244 | 0x81624d | 1 | 1 |
| 16 | 0x816253 | 0x816259 | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x805820, 8) |
| call_arg | callee: (ram, 0x805820, 8) |
| call_arg | callee: (ram, 0x7facf0, 8) |
| call_arg | callee: (ram, 0x7facf0, 8) |
| call_arg | callee: (ram, 0x7facf0, 8) |
| call_arg | callee: (ram, 0x7facf0, 8) |
| call_arg | callee: (ram, 0x7facf0, 8) |
| call_arg | callee: (ram, 0x7facf0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00816190["FUN_00816190"]
    FUN_00805820_callee["FUN_00805820"]
    FUN_00816190 -->|"call"| FUN_00805820_callee
    FUN_00805820_callee["FUN_00805820"]
    FUN_00816190 -->|"call"| FUN_00805820_callee
    FUN_007facf0_callee["FUN_007facf0"]
    FUN_00816190 -->|"call"| FUN_007facf0_callee
    FUN_007facf0_callee["FUN_007facf0"]
    FUN_00816190 -->|"call"| FUN_007facf0_callee
    FUN_007facf0_callee["FUN_007facf0"]
    FUN_00816190 -->|"call"| FUN_007facf0_callee
    FUN_007facf0_callee["FUN_007facf0"]
    FUN_00816190 -->|"call"| FUN_007facf0_callee
    FUN_007facf0_callee["FUN_007facf0"]
    FUN_00816190 -->|"call"| FUN_007facf0_callee
    FUN_007facf0_callee["FUN_007facf0"]
    FUN_00816190 -->|"call"| FUN_007facf0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00805820` | `—` | `0x805820` | `0x81619d` | No | No |  |
| `FUN_00805820` | `—` | `0x805820` | `0x8161b5` | No | No |  |
| `FUN_007facf0` | `—` | `0x7facf0` | `0x8161cd` | No | No |  |
| `FUN_007facf0` | `—` | `0x7facf0` | `0x8161e5` | No | No |  |
| `FUN_007facf0` | `—` | `0x7facf0` | `0x8161fd` | No | No |  |
| `FUN_007facf0` | `—` | `0x7facf0` | `0x816215` | No | No |  |
| `FUN_007facf0` | `—` | `0x7facf0` | `0x81622d` | No | No |  |
| `FUN_007facf0` | `—` | `0x7facf0` | `0x816245` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x810bbd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9ab8c` | — | FUN_00816190 | — | READ | Yes | Yes |
