# Function: `FUN_0065d150`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65d150` |
| **Signature** | `undefined FUN_0065d150(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x65d150\n0x65d16b"]
    BB1["Block 1\n0x65d219\n0x65d21e"]
    BB2["Block 2\n0x65d220\n0x65d22e"]
    BB3["Block 3\n0x65d171\n0x65d171"]
    BB4["Block 4\n0x65d1b3\n0x65d1f9"]
    BB5["Block 5\n0x65d20a\n0x65d216"]
    BB6["Block 6\n0x65d1fb\n0x65d207"]
    BB7["Block 7\n0x65d173\n0x65d178"]
    BB8["Block 8\n0x65d1a2\n0x65d1b0"]
    BB9["Block 9\n0x65d17a\n0x65d17f"]
    BB10["Block 10\n0x65d231\n0x65d235"]
    BB11["Block 11\n0x65d185\n0x65d19f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65d150 | 0x65d16b | 0 | 2 |
| 1 | 0x65d219 | 0x65d21e | 1 | 2 |
| 2 | 0x65d220 | 0x65d22e | 1 | 0 |
| 3 | 0x65d171 | 0x65d171 | 1 | 2 |
| 4 | 0x65d1b3 | 0x65d1f9 | 1 | 2 |
| 5 | 0x65d20a | 0x65d216 | 1 | 0 |
| 6 | 0x65d1fb | 0x65d207 | 1 | 0 |
| 7 | 0x65d173 | 0x65d178 | 1 | 2 |
| 8 | 0x65d1a2 | 0x65d1b0 | 1 | 0 |
| 9 | 0x65d17a | 0x65d17f | 1 | 2 |
| 10 | 0x65d231 | 0x65d235 | 2 | 0 |
| 11 | 0x65d185 | 0x65d19f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar5` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x65b820, 8) |
| call_arg | callee: (ram, 0x65b460, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x65b460, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x65b820, 8) |
| call_arg | callee: (ram, 0x65b460, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x65b460, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x65b460, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0065d150["FUN_0065d150"]
    None_callee[""]
    FUN_0065d150 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0065d150 --->|"indirect"| None_callee
    FUN_0065b820_callee["FUN_0065b820"]
    FUN_0065d150 -->|"call"| FUN_0065b820_callee
    FUN_0065b460_callee["FUN_0065b460"]
    FUN_0065d150 -->|"call"| FUN_0065b460_callee
    FUN_0065b460_callee["FUN_0065b460"]
    FUN_0065d150 -->|"call"| FUN_0065b460_callee
    FUN_0065b820_callee["FUN_0065b820"]
    FUN_0065d150 -->|"call"| FUN_0065b820_callee
    FUN_0065b460_callee["FUN_0065b460"]
    FUN_0065d150 -->|"call"| FUN_0065b460_callee
    FUN_0065b460_callee["FUN_0065b460"]
    FUN_0065d150 -->|"call"| FUN_0065b460_callee
    FUN_0065b460_callee["FUN_0065b460"]
    FUN_0065d150 -->|"call"| FUN_0065b460_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65d15b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65d163` | Yes | No |  |
| `FUN_0065b820` | `—` | `0x65b820` | `0x65d18c` | No | No |  |
| `FUN_0065b460` | `—` | `0x65b460` | `0x65d198` | No | No |  |
| `FUN_0065b460` | `—` | `0x65b460` | `0x65d1a9` | No | No |  |
| `FUN_0065b820` | `—` | `0x65b820` | `0x65d1ba` | No | No |  |
| `FUN_0065b460` | `—` | `0x65b460` | `0x65d200` | No | No |  |
| `FUN_0065b460` | `—` | `0x65b460` | `0x65d20f` | No | No |  |
| `FUN_0065b460` | `—` | `0x65b460` | `0x65d227` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f6ec` | — | — | DATA | No | Yes |
