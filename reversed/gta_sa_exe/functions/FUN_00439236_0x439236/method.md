# Function: `FUN_00439236`

| Property | Value |
| -------- | ----- |
| **Address** | `0x439236` |
| **Signature** | `undefined FUN_00439236(void)` |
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
    BB0["Block 0\n0x439236\n0x439245"]
    BB1["Block 1\n0x43935b\n0x43935e"]
    BB2["Block 2\n0x43924b\n0x43932e"]
    BB3["Block 3\n0x439330\n0x439342"]
    BB4["Block 4\n0x439345\n0x439356"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x439236 | 0x439245 | 0 | 2 |
| 1 | 0x43935b | 0x43935e | 1 | 0 |
| 2 | 0x43924b | 0x43932e | 1 | 2 |
| 3 | 0x439330 | 0x439342 | 1 | 1 |
| 4 | 0x439345 | 0x439356 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_DL` | local | 1 |
| `uStack_10` | local | 17 |
| `uStack_14` | local | 17 |
| `uStack_18` | local | 17 |
| `uStack_1c` | local | 17 |
| `uStack_20` | local | 17 |
| `uStack_4` | local | 17 |
| `uStack_8` | local | 17 |
| `uStack_c` | local | 17 |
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
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5a82c0, 8) |
| call_arg | callee: (ram, 0x72a4f0, 8) |
| call_arg | callee: (ram, 0x439a10, 8) |
| call_arg | callee: (ram, 0x40afa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00439236["FUN_00439236"]
    thunk_FUN_00439236_caller["thunk_FUN_00439236"]
    thunk_FUN_00439236_caller --> FUN_00439236
    thunk_FUN_015703e0_callee["thunk_FUN_015703e0"]
    FUN_00439236 -->|"call"| thunk_FUN_015703e0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00439236 -->|"call"| FUN_0056e210_callee
    FUN_005a8080_callee["FUN_005a8080"]
    FUN_00439236 -->|"call"| FUN_005a8080_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00439236 -->|"call"| FUN_0056e210_callee
    FUN_005a8080_callee["FUN_005a8080"]
    FUN_00439236 -->|"call"| FUN_005a8080_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00439236 -->|"call"| FUN_0056e210_callee
    FUN_005a8080_callee["FUN_005a8080"]
    FUN_00439236 -->|"call"| FUN_005a8080_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00439236 -->|"call"| FUN_0056e210_callee
    FUN_005a8080_callee["FUN_005a8080"]
    FUN_00439236 -->|"call"| FUN_005a8080_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00439236 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00439236 -->|"call"| FUN_0056e210_callee
    FUN_005a82c0_callee["FUN_005a82c0"]
    FUN_00439236 -->|"call"| FUN_005a82c0_callee
    thunk_FUN_00402157_callee["thunk_FUN_00402157"]
    FUN_00439236 -->|"call"| thunk_FUN_00402157_callee
    FUN_00439a10_callee["FUN_00439a10"]
    FUN_00439236 -->|"call"| FUN_00439a10_callee
    FUN_0040afa0_callee["FUN_0040afa0"]
    FUN_00439236 -->|"call"| FUN_0040afa0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_00439236` | `—` | `0x404790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_015703e0` | `—` | `0x40bda0` | `0x439289` | No | Yes | FUN_015703e0 |
| `FUN_0056e210` | `—` | `0x56e210` | `0x439290` | No | No |  |
| `FUN_005a8080` | `—` | `0x5a8080` | `0x4392aa` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4392b1` | No | No |  |
| `FUN_005a8080` | `—` | `0x5a8080` | `0x4392ce` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4392d5` | No | No |  |
| `FUN_005a8080` | `—` | `0x5a8080` | `0x4392f2` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4392f9` | No | No |  |
| `FUN_005a8080` | `—` | `0x5a8080` | `0x439316` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43931d` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x439334` | No | No |  |
| `FUN_005a82c0` | `—` | `0x5a82c0` | `0x43933d` | No | No |  |
| `thunk_FUN_00402157` | `—` | `0x72a4f0` | `0x439347` | No | Yes | FUN_00402157 |
| `FUN_00439a10` | `—` | `0x439a10` | `0x43934e` | No | No |  |
| `FUN_0040afa0` | `—` | `0x40afa0` | `0x439356` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x404796` | thunk_FUN_00439236 | — | UNCONDITIONAL_CALL | Yes | Yes |
