# Function: `FUN_014666ac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14666ac` |
| **Signature** | `undefined FUN_014666ac(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x14666ac\n0x1466714"]
    BB1["Block 1\n0x146671a\n0x1466747"]
    BB2["Block 2\n0x146674d\n0x14667a0"]
    BB3["Block 3\n0x14667a2\n0x14667a6"]
    BB4["Block 4\n0x14667a8\n0x14667af"]
    BB5["Block 5\n0x14667cb\n0x14667ec"]
    BB6["Block 6\n0x14667b1\n0x14667c9"]
    BB7["Block 7\n0x14667ef\n0x14667ef"]
    BB8["Block 8\n0x14667f9\n0x14667fd"]
    BB9["Block 9\n0x1466803\n0x146680c"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14666ac | 0x1466714 | 0 | 2 |
| 1 | 0x146671a | 0x1466747 | 1 | 2 |
| 2 | 0x146674d | 0x14667a0 | 1 | 2 |
| 3 | 0x14667a2 | 0x14667a6 | 1 | 2 |
| 4 | 0x14667a8 | 0x14667af | 1 | 2 |
| 5 | 0x14667cb | 0x14667ec | 2 | 1 |
| 6 | 0x14667b1 | 0x14667c9 | 1 | 1 |
| 7 | 0x14667ef | 0x14667ef | 2 | 1 |
| 8 | 0x14667f9 | 0x14667fd | 3 | 1 |
| 9 | 0x1466803 | 0x146680c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Format` | local | 1 |
| `aiStack_181c` | local | 10 |
| `iVar1` | local | 3 |
| `param_1` | param | 2 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar4` | local | 2 |
| `puVar5` | local | 2 |
| `uStack_1820` | local | 17 |
| `uStack_8` | local | 17 |
| `uStack_810` | local | 18 |
| `uVar2` | local | 4 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | char * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146667c, 8) |
| call_arg | callee: (ram, 0x145fe8c, 8) |
| call_arg | callee: (ram, 0x1467f22, 8) |
| call_arg | callee: (const, 0x3f4, 4) |
| call_arg | callee: (const, 0x8b000003, 4) |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| call_arg | callee: (ram, 0x146667c, 8) |
| call_arg | callee: (ram, 0x145fe8c, 8) |
| call_arg | callee: (const, 0x8b000003, 4) |
| call_arg | callee: (ram, 0x1467f22, 8) |
| call_arg | callee: (ram, 0x146667c, 8) |
| call_arg | callee: (ram, 0x145fe8c, 8) |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| call_arg | callee: (const, 0xc0841c24, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014666ac["FUN_014666ac"]
    FUN_0146691c_caller["FUN_0146691c"]
    FUN_0146691c_caller --> FUN_014666ac
    FUN_0146667c_callee["FUN_0146667c"]
    FUN_014666ac -->|"call"| FUN_0146667c_callee
    allocator___callee["allocator<>"]
    FUN_014666ac -->|"call"| allocator___callee
    _sprintf_callee["_sprintf"]
    FUN_014666ac -->|"call"| _sprintf_callee
    None_callee[""]
    FUN_014666ac --->|"indirect"| None_callee
    None_callee[""]
    FUN_014666ac --->|"indirect"| None_callee
    FUN_01467d9c_callee["FUN_01467d9c"]
    FUN_014666ac -->|"call"| FUN_01467d9c_callee
    FUN_0146667c_callee["FUN_0146667c"]
    FUN_014666ac -->|"call"| FUN_0146667c_callee
    allocator___callee["allocator<>"]
    FUN_014666ac -->|"call"| allocator___callee
    None_callee[""]
    FUN_014666ac --->|"indirect"| None_callee
    _sprintf_callee["_sprintf"]
    FUN_014666ac -->|"call"| _sprintf_callee
    FUN_0146667c_callee["FUN_0146667c"]
    FUN_014666ac -->|"call"| FUN_0146667c_callee
    allocator___callee["allocator<>"]
    FUN_014666ac -->|"call"| allocator___callee
    FUN_01467d9c_callee["FUN_01467d9c"]
    FUN_014666ac -->|"call"| FUN_01467d9c_callee
    None_callee[""]
    FUN_014666ac --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146691c` | `—` | `0x146691c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0146667c` | `—` | `0x146667c` | `0x14666d9` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x14666e0` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x14666ed` | No | No |  |
| `(const, 0x3f4, 4)` | `—` | `(const, 0x3f4, 4)` | `0x146670c` | Yes | No |  |
| `(const, 0x8b000003, 4)` | `—` | `(const, 0x8b000003, 4)` | `0x146673f` | Yes | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1466758` | No | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x1466787` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x146678e` | No | No |  |
| `(const, 0x8b000003, 4)` | `—` | `(const, 0x8b000003, 4)` | `0x1466798` | Yes | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x14667c1` | No | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x14667d6` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x14667dd` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x14667e7` | No | No |  |
| `(const, 0xc0841c24, 4)` | `—` | `(const, 0xc0841c24, 4)` | `0x14667fd` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1466945` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466b6e` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466e8a` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
