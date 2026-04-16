# Function: `FUN_01088f40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1088f40` |
| **Signature** | `undefined FUN_01088f40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x1088f40\n0x1088f6d"]
    BB1["Block 1\n0x1088f79\n0x1088fe0"]
    BB2["Block 2\n0x1088fe9\n0x1089025"]
    BB3["Block 3\n0x1088fe2\n0x1088fe7"]
    BB4["Block 4\n0x1088f6f\n0x1088f74"]
    BB5["Block 5\n0x1089027\n0x108902a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1088f40 | 0x1088f6d | 0 | 2 |
| 1 | 0x1088f79 | 0x1088fe0 | 1 | 2 |
| 2 | 0x1088fe9 | 0x1089025 | 1 | 1 |
| 3 | 0x1088fe2 | 0x1088fe7 | 1 | 1 |
| 4 | 0x1088f6f | 0x1088f74 | 1 | 1 |
| 5 | 0x1089027 | 0x108902a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 8 |
| `iStack_120` | local | 6 |
| `iStack_8` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `sVar2` | local | 1 |
| `uStack_11c` | local | 8 |
| `uStack_c` | local | 8 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155765a, 4) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x155783a, 4) |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0x15576b2, 4) |
| call_arg | callee: (ram, 0x15576b2, 4) |
| call_arg | callee: (ram, 0x15576b2, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01088f40["FUN_01088f40"]
    FUN_01088730_caller["FUN_01088730"]
    FUN_01088730_caller --> FUN_01088f40
    None_callee[""]
    FUN_01088f40 --->|"indirect"| None_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_01088f40 -->|"call"| FUN_0115b460_callee
    _strlen_callee["_strlen"]
    FUN_01088f40 -->|"call"| _strlen_callee
    None_callee[""]
    FUN_01088f40 --->|"indirect"| None_callee
    _sprintf_callee["_sprintf"]
    FUN_01088f40 -->|"call"| _sprintf_callee
    None_callee[""]
    FUN_01088f40 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01088f40 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01088f40 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01088730` | `—` | `0x1088730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155765a, 4)` | `—` | `(ram, 0x155765a, 4)` | `0x1088f60` | Yes | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x1088f95` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x1088fa4` | No | No |  |
| `(ram, 0x155783a, 4)` | `—` | `(ram, 0x155783a, 4)` | `0x1088fd3` | Yes | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x1088ff9` | No | No |  |
| `(ram, 0x15576b2, 4)` | `—` | `(ram, 0x15576b2, 4)` | `0x1089008` | Yes | No |  |
| `(ram, 0x15576b2, 4)` | `—` | `(ram, 0x15576b2, 4)` | `0x1089015` | Yes | No |  |
| `(ram, 0x15576b2, 4)` | `—` | `(ram, 0x15576b2, 4)` | `0x108901f` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10887a7` | FUN_01088730 | — | UNCONDITIONAL_CALL | Yes | Yes |
