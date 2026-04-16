# Function: `FUN_005fb470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fb470` |
| **Signature** | `undefined FUN_005fb470(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5fb470\n0x5fb495"]
    BB1["Block 1\n0x5fb4c4\n0x5fb4c6"]
    BB2["Block 2\n0x5fb4c8\n0x5fb4d6"]
    BB3["Block 3\n0x5fb4d8\n0x5fb4e1"]
    BB4["Block 4\n0x5fb4e3\n0x5fb4fb"]
    BB5["Block 5\n0x5fb4fd\n0x5fb51d"]
    BB6["Block 6\n0x5fb497\n0x5fb49a"]
    BB7["Block 7\n0x5fb4a0\n0x5fb4c3"]
    BB8["Block 8\n0x5fb520\n0x5fb530"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fb470 | 0x5fb495 | 0 | 2 |
| 1 | 0x5fb4c4 | 0x5fb4c6 | 1 | 2 |
| 2 | 0x5fb4c8 | 0x5fb4d6 | 1 | 2 |
| 3 | 0x5fb4d8 | 0x5fb4e1 | 1 | 1 |
| 4 | 0x5fb4e3 | 0x5fb4fb | 2 | 2 |
| 5 | 0x5fb4fd | 0x5fb51d | 1 | 0 |
| 6 | 0x5fb497 | 0x5fb49a | 1 | 2 |
| 7 | 0x5fb4a0 | 0x5fb4c3 | 1 | 0 |
| 8 | 0x5fb520 | 0x5fb530 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puStack_8` | local | 7 |
| `pvStack_c` | local | 8 |
| `uStack_4` | local | 8 |
| `uVar2` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f99f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (ram, 0x5f7ee0, 8) |
| call_arg | callee: (ram, 0x69d980, 8) |
| call_arg | callee: (ram, 0x69c480, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005fb470["FUN_005fb470"]
    FUN_005fc200_caller["FUN_005fc200"]
    FUN_005fc200_caller --> FUN_005fb470
    FUN_005f99f0_callee["FUN_005f99f0"]
    FUN_005fb470 -->|"call"| FUN_005f99f0_callee
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_005fb470 -->|"call"| FUN_005f7e80_callee
    FUN_005f7ee0_callee["FUN_005f7ee0"]
    FUN_005fb470 -->|"call"| FUN_005f7ee0_callee
    thunk_FUN_00401e3e_callee["thunk_FUN_00401e3e"]
    FUN_005fb470 -->|"call"| thunk_FUN_00401e3e_callee
    FUN_0069c480_callee["FUN_0069c480"]
    FUN_005fb470 -->|"call"| FUN_0069c480_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fc200` | `—` | `0x5fc200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f99f0` | `—` | `0x5f99f0` | `0x5fb4ab` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x5fb4cc` | No | No |  |
| `FUN_005f7ee0` | `—` | `0x5f7ee0` | `0x5fb4d9` | No | No |  |
| `thunk_FUN_00401e3e` | `—` | `0x69d980` | `0x5fb4e5` | No | Yes | FUN_00401e3e |
| `FUN_0069c480` | `—` | `0x69c480` | `0x5fb508` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fc35d` | FUN_005fc200 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_005fb470 | — | READ | Yes | Yes |
