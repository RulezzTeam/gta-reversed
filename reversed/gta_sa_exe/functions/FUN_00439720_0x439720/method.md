# Function: `FUN_00439720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x439720` |
| **Signature** | `undefined FUN_00439720(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x439720\n0x439735"]
    BB1["Block 1\n0x439875\n0x43987f"]
    BB2["Block 2\n0x43973b\n0x43983d"]
    BB3["Block 3\n0x43983f\n0x439851"]
    BB4["Block 4\n0x439854\n0x439874"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x439720 | 0x439735 | 0 | 2 |
| 1 | 0x439875 | 0x43987f | 1 | 0 |
| 2 | 0x43973b | 0x43983d | 1 | 2 |
| 3 | 0x43983f | 0x439851 | 1 | 1 |
| 4 | 0x439854 | 0x439874 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `uStack_10` | local | 19 |
| `uStack_14` | local | 19 |
| `uStack_18` | local | 19 |
| `uStack_1c` | local | 19 |
| `uStack_20` | local | 19 |
| `uStack_4` | local | 19 |
| `uStack_8` | local | 19 |
| `uStack_c` | local | 19 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40bda0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5a8080, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5a8080, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5a8080, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5a8080, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5a8080, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5a82c0, 8) |
| call_arg | callee: (ram, 0x439a10, 8) |
| call_arg | callee: (ram, 0x40afa0, 8) |
| call_arg | callee: (ram, 0x72a4f0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00439720["FUN_00439720"]
    FUN_00439f60_caller["FUN_00439f60"]
    FUN_00439f60_caller --> FUN_00439720
    FUN_00439a10_caller["FUN_00439a10"]
    FUN_00439a10_caller --> FUN_00439720
    thunk_FUN_015703e0_callee["thunk_FUN_015703e0"]
    FUN_00439720 -->|"call"| thunk_FUN_015703e0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00439720 -->|"call"| FUN_0056e210_callee
    FUN_005a8080_callee["FUN_005a8080"]
    FUN_00439720 -->|"call"| FUN_005a8080_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00439720 -->|"call"| FUN_0056e210_callee
    FUN_005a8080_callee["FUN_005a8080"]
    FUN_00439720 -->|"call"| FUN_005a8080_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00439720 -->|"call"| FUN_0056e210_callee
    FUN_005a8080_callee["FUN_005a8080"]
    FUN_00439720 -->|"call"| FUN_005a8080_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00439720 -->|"call"| FUN_0056e210_callee
    FUN_005a8080_callee["FUN_005a8080"]
    FUN_00439720 -->|"call"| FUN_005a8080_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00439720 -->|"call"| FUN_0056e210_callee
    FUN_005a8080_callee["FUN_005a8080"]
    FUN_00439720 -->|"call"| FUN_005a8080_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00439720 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00439720 -->|"call"| FUN_0056e210_callee
    FUN_005a82c0_callee["FUN_005a82c0"]
    FUN_00439720 -->|"call"| FUN_005a82c0_callee
    FUN_00439a10_callee["FUN_00439a10"]
    FUN_00439720 -->|"call"| FUN_00439a10_callee
    FUN_0040afa0_callee["FUN_0040afa0"]
    FUN_00439720 -->|"call"| FUN_0040afa0_callee
    thunk_FUN_00402157_callee["thunk_FUN_00402157"]
    FUN_00439720 -->|"call"| thunk_FUN_00402157_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00439f60` | `—` | `0x439f60` |
| `FUN_00439a10` | `—` | `0x439a10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_015703e0` | `—` | `0x40bda0` | `0x439771` | No | Yes | FUN_015703e0 |
| `FUN_0056e210` | `—` | `0x56e210` | `0x439778` | No | No |  |
| `FUN_005a8080` | `—` | `0x5a8080` | `0x439795` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43979c` | No | No |  |
| `FUN_005a8080` | `—` | `0x5a8080` | `0x4397b9` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4397c0` | No | No |  |
| `FUN_005a8080` | `—` | `0x5a8080` | `0x4397dd` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4397e4` | No | No |  |
| `FUN_005a8080` | `—` | `0x5a8080` | `0x439801` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x439808` | No | No |  |
| `FUN_005a8080` | `—` | `0x5a8080` | `0x439825` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43982c` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x439843` | No | No |  |
| `FUN_005a82c0` | `—` | `0x5a82c0` | `0x43984c` | No | No |  |
| `FUN_00439a10` | `—` | `0x439a10` | `0x439856` | No | No |  |
| `FUN_0040afa0` | `—` | `0x40afa0` | `0x43985b` | No | No |  |
| `thunk_FUN_00402157` | `—` | `0x72a4f0` | `0x439862` | No | Yes | FUN_00402157 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x439a60` | FUN_00439a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a092` | FUN_00439f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439ede` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x969176` | — | FUN_00439720 | — | READ | Yes | Yes |
