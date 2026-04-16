# Function: `FUN_014a961c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14a961c` |
| **Signature** | `undefined FUN_014a961c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x14a961c\n0x14a964b"]
    BB1["Block 1\n0x14a964e\n0x14a9687"]
    BB2["Block 2\n0x14a9689\n0x14a96eb"]
    BB3["Block 3\n0x14a96ef\n0x14a971b"]
    BB4["Block 4\n0x14a971f\n0x14a971f"]
    BB5["Block 5\n0x14a96ed\n0x14a96ed"]
    BB6["Block 6\n0x14a968b\n0x14a96a1"]
    BB7["Block 7\n0x14a96a8\n0x14a96b6"]
    BB8["Block 8\n0x14a9729\n0x14a973f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB1
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14a961c | 0x14a964b | 0 | 1 |
| 1 | 0x14a964e | 0x14a9687 | 2 | 2 |
| 2 | 0x14a9689 | 0x14a96eb | 1 | 2 |
| 3 | 0x14a96ef | 0x14a971b | 1 | 2 |
| 4 | 0x14a971f | 0x14a971f | 1 | 1 |
| 5 | 0x14a96ed | 0x14a96ed | 1 | 1 |
| 6 | 0x14a968b | 0x14a96a1 | 1 | 2 |
| 7 | 0x14a96a8 | 0x14a96b6 | 1 | 2 |
| 8 | 0x14a9729 | 0x14a973f | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8c` | local | 12 |
| `iStack_94` | local | 9 |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `uStack_88` | local | 11 |
| `uStack_90` | local | 10 |
| `uStack_9c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14b01fb, 8) |
| call_arg | callee: (const, 0x56c378c4, 4) |
| call_arg | callee: (const, 0x244e8d00, 4) |
| call_arg | callee: (const, 0x835e01b0, 4) |
| call_arg | callee: (const, 0x77a05c4, 4) |
| call_arg | callee: (const, 0x4c8d5020, 4) |
| call_arg | callee: (const, 0xc483204e, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014a961c["FUN_014a961c"]
    _sprintf_callee["_sprintf"]
    FUN_014a961c -->|"call"| _sprintf_callee
    None_callee[""]
    FUN_014a961c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014a961c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014a961c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014a961c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014a961c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014a961c --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_sprintf` | `—` | `0x14b01fb` | `0x14a9646` | No | No |  |
| `(const, 0x56c378c4, 4)` | `—` | `(const, 0x56c378c4, 4)` | `0x14a9674` | Yes | No |  |
| `(const, 0x244e8d00, 4)` | `—` | `(const, 0x244e8d00, 4)` | `0x14a968b` | Yes | No |  |
| `(const, 0x835e01b0, 4)` | `—` | `(const, 0x835e01b0, 4)` | `0x14a96ae` | Yes | No |  |
| `(const, 0x77a05c4, 4)` | `—` | `(const, 0x77a05c4, 4)` | `0x14a96d8` | Yes | No |  |
| `(const, 0x4c8d5020, 4)` | `—` | `(const, 0x4c8d5020, 4)` | `0x14a9708` | Yes | No |  |
| `(const, 0xc483204e, 4)` | `—` | `(const, 0xc483204e, 4)` | `0x14a9730` | Yes | No |  |
