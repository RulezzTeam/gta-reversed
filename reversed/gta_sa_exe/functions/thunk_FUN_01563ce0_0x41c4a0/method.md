# Function: `thunk_FUN_01563ce0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41c4a0` |
| **Signature** | `undefined thunk_FUN_01563ce0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01563ce0` @ `0x1563ce0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x41c4a0\n0x1563d37"]
    BB1["Block 1\n0x1563d47\n0x1563d47"]
    BB2["Block 2\n0x1563d39\n0x1563d45"]
    BB3["Block 3\n0x1563d49\n0x1563d78"]
    BB4["Block 4\n0x1563d87\n0x1563d87"]
    BB5["Block 5\n0x1563d7a\n0x1563d85"]
    BB6["Block 6\n0x1563d89\n0x1563db8"]
    BB7["Block 7\n0x1563dc8\n0x1563dc8"]
    BB8["Block 8\n0x1563dba\n0x1563dc6"]
    BB9["Block 9\n0x1563dca\n0x1563df9"]
    BB10["Block 10\n0x1563e08\n0x1563e08"]
    BB11["Block 11\n0x1563dfb\n0x1563e06"]
    BB12["Block 12\n0x1563e0a\n0x1563e64"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41c4a0 | 0x1563d37 | 0 | 2 |
| 1 | 0x1563d47 | 0x1563d47 | 1 | 1 |
| 2 | 0x1563d39 | 0x1563d45 | 1 | 1 |
| 3 | 0x1563d49 | 0x1563d78 | 2 | 2 |
| 4 | 0x1563d87 | 0x1563d87 | 1 | 1 |
| 5 | 0x1563d7a | 0x1563d85 | 1 | 1 |
| 6 | 0x1563d89 | 0x1563db8 | 2 | 2 |
| 7 | 0x1563dc8 | 0x1563dc8 | 1 | 1 |
| 8 | 0x1563dba | 0x1563dc6 | 1 | 1 |
| 9 | 0x1563dca | 0x1563df9 | 2 | 2 |
| 10 | 0x1563e08 | 0x1563e08 | 1 | 1 |
| 11 | 0x1563dfb | 0x1563e06 | 1 | 1 |
| 12 | 0x1563e0a | 0x1563e64 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 4 |
| `bVar6` | local | 4 |
| `bVar7` | local | 4 |
| `bVar8` | local | 4 |
| `bVar9` | local | 4 |
| `iStack_24` | local | 32 |
| `iStack_2c` | local | 32 |
| `iVar3` | local | 5 |
| `in_AC` | local | 18 |
| `in_AF` | local | 18 |
| `in_ID` | local | 18 |
| `in_IF` | local | 18 |
| `in_NT` | local | 18 |
| `in_TF` | local | 18 |
| `in_VIF` | local | 18 |
| `in_VIP` | local | 18 |
| `param_1` | param | 1 |
| `puStack_8` | local | 20 |
| `pvStack_c` | local | 20 |
| `uStack_28` | local | 30 |
| `uStack_4` | local | 25 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d1a50, 8) |
| call_arg | callee: (ram, 0x6d1aa0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63c340, 8) |
| call_arg | callee: (ram, 0x681af0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x658ba0, 8) |
| call_arg | callee: (ram, 0x681af0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63c340, 8) |
| call_arg | callee: (ram, 0x681af0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x658ba0, 8) |
| call_arg | callee: (ram, 0xcb73e0, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x681af0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01563ce0["thunk_FUN_01563ce0"]
    FUN_006d1a50_callee["FUN_006d1a50"]
    thunk_FUN_01563ce0 -->|"call"| FUN_006d1a50_callee
    FUN_006d1aa0_callee["FUN_006d1aa0"]
    thunk_FUN_01563ce0 -->|"call"| FUN_006d1aa0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    thunk_FUN_01563ce0 -->|"call"| FUN_0061a5a0_callee
    FUN_0063c340_callee["FUN_0063c340"]
    thunk_FUN_01563ce0 -->|"call"| FUN_0063c340_callee
    FUN_00681af0_callee["FUN_00681af0"]
    thunk_FUN_01563ce0 -->|"call"| FUN_00681af0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    thunk_FUN_01563ce0 -->|"call"| FUN_0061a5a0_callee
    FUN_00658ba0_callee["FUN_00658ba0"]
    thunk_FUN_01563ce0 -->|"call"| FUN_00658ba0_callee
    FUN_00681af0_callee["FUN_00681af0"]
    thunk_FUN_01563ce0 -->|"call"| FUN_00681af0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    thunk_FUN_01563ce0 -->|"call"| FUN_0061a5a0_callee
    FUN_0063c340_callee["FUN_0063c340"]
    thunk_FUN_01563ce0 -->|"call"| FUN_0063c340_callee
    FUN_00681af0_callee["FUN_00681af0"]
    thunk_FUN_01563ce0 -->|"call"| FUN_00681af0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    thunk_FUN_01563ce0 -->|"call"| FUN_0061a5a0_callee
    FUN_00658ba0_callee["FUN_00658ba0"]
    thunk_FUN_01563ce0 -->|"call"| FUN_00658ba0_callee
    FUN_00cb73e0_callee["FUN_00cb73e0"]
    thunk_FUN_01563ce0 -->|"call"| FUN_00cb73e0_callee
    None_callee[""]
    thunk_FUN_01563ce0 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01563ce0 -->|"call"| None_callee
    FUN_00681af0_callee["FUN_00681af0"]
    thunk_FUN_01563ce0 -->|"call"| FUN_00681af0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d1a50` | `—` | `0x6d1a50` | `0x1563d08` | No | No |  |
| `FUN_006d1aa0` | `—` | `0x6d1aa0` | `0x1563d18` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x1563d21` | No | No |  |
| `FUN_0063c340` | `—` | `0x63c340` | `0x1563d40` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x1563d5b` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x1563d62` | No | No |  |
| `FUN_00658ba0` | `—` | `0x658ba0` | `0x1563d80` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x1563d9b` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x1563da2` | No | No |  |
| `FUN_0063c340` | `—` | `0x63c340` | `0x1563dc1` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x1563ddc` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x1563de3` | No | No |  |
| `FUN_00658ba0` | `—` | `0x658ba0` | `0x1563e01` | No | No |  |
| `FUN_00cb73e0` | `—` | `0xcb73e0` | `0x1563e25` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1563e40` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1563e40` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x1563e4d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x42bbfb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1563ce0` | FUN_01563ce0 | thunk_FUN_01563ce0 | — | UNCONDITIONAL_JUMP | No | Yes |
