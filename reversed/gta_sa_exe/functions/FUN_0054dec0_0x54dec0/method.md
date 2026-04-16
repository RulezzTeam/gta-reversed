# Function: `FUN_0054dec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54dec0` |
| **Signature** | `undefined FUN_0054dec0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x54dec0\n0x54df17"]
    BB1["Block 1\n0x54df19\n0x54df21"]
    BB2["Block 2\n0x54df23\n0x54df2d"]
    BB3["Block 3\n0x54df33\n0x54df39"]
    BB4["Block 4\n0x54df3b\n0x54df3d"]
    BB5["Block 5\n0x54df42\n0x54df7a"]
    BB6["Block 6\n0x54df7c\n0x54df7c"]
    BB7["Block 7\n0x54df86\n0x54dfab"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54dec0 | 0x54df17 | 0 | 2 |
| 1 | 0x54df19 | 0x54df21 | 1 | 2 |
| 2 | 0x54df23 | 0x54df2d | 1 | 1 |
| 3 | 0x54df33 | 0x54df39 | 3 | 2 |
| 4 | 0x54df3b | 0x54df3d | 1 | 1 |
| 5 | 0x54df42 | 0x54df7a | 2 | 2 |
| 6 | 0x54df7c | 0x54df7c | 1 | 1 |
| 7 | 0x54df86 | 0x54dfab | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 8 |
| `pvStack_10` | local | 7 |
| `pvStack_c` | local | 7 |
| `uStack_4` | local | 8 |
| `unaff_EBX` | local | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59bcf0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x547b80, 8) |
| call_arg | callee: (ram, 0x54d920, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0054dec0["FUN_0054dec0"]
    FUN_0059bcf0_callee["FUN_0059bcf0"]
    FUN_0054dec0 -->|"call"| FUN_0059bcf0_callee
    FUN_00547b80_callee["FUN_00547b80"]
    FUN_0054dec0 -->|"call"| FUN_00547b80_callee
    FUN_0054d920_callee["FUN_0054d920"]
    FUN_0054dec0 -->|"call"| FUN_0054d920_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_0054dec0 -->|"call"| FUN_0059bbc0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_0054dec0 -->|"call"| FUN_0059acd0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059bcf0` | `—` | `0x59bcf0` | `0x54dee4` | No | No |  |
| `FUN_00547b80` | `—` | `0x547b80` | `0x54df3d` | No | No |  |
| `FUN_0054d920` | `—` | `0x54d920` | `0x54df44` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x54df6f` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x54df92` | No | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x863bd4` | — | — | DATA | No | Yes |
| `0x866f14` | — | — | DATA | No | Yes |
| `0x866f94` | — | — | DATA | No | Yes |
| `0x867064` | — | — | DATA | No | Yes |
| `0x868a94` | — | — | DATA | No | Yes |
| `0x86c0dc` | — | — | DATA | No | Yes |
| `0x86c154` | — | — | DATA | No | Yes |
| `0x86c234` | — | — | DATA | No | Yes |
| `0x86c38c` | — | — | DATA | No | Yes |
| `0x86d19c` | — | — | DATA | No | Yes |
| `0x871154` | — | — | DATA | No | Yes |
| `0x871394` | — | — | DATA | No | Yes |
| `0x87155c` | — | — | DATA | No | Yes |
| `0x8716b4` | — | — | DATA | No | Yes |
| `0x87180c` | — | — | DATA | No | Yes |
| `0x87197c` | — | — | DATA | No | Yes |
| `0x871b1c` | — | — | DATA | No | Yes |
| `0x871c5c` | — | — | DATA | No | Yes |
| `0x871eb4` | — | — | DATA | No | Yes |
| `0x8721d4` | — | — | DATA | No | Yes |
| `0x8723a4` | — | — | DATA | No | Yes |
