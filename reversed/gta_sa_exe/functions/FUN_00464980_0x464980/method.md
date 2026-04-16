# Function: `FUN_00464980`

| Property | Value |
| -------- | ----- |
| **Address** | `0x464980` |
| **Signature** | `undefined FUN_00464980(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x464980\n0x46498f"]
    BB1["Block 1\n0x464994\n0x464997"]
    BB2["Block 2\n0x46499d\n0x4649a9"]
    BB3["Block 3\n0x464a9a\n0x464b7f"]
    BB4["Block 4\n0x464a60\n0x464a95"]
    BB5["Block 5\n0x464a2e\n0x464a5b"]
    BB6["Block 6\n0x4649d9\n0x464a29"]
    BB7["Block 7\n0x4649b0\n0x4649d4"]
    BB8["Block 8\n0x464b84\n0x464b88"]
    BB9["Block 9\n0x464b8e\n0x464b94"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB2 -->|"switch case"| BB8
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x464980 | 0x46498f | 0 | 1 |
| 1 | 0x464994 | 0x464997 | 2 | 2 |
| 2 | 0x46499d | 0x4649a9 | 1 | 6 |
| 3 | 0x464a9a | 0x464b7f | 1 | 1 |
| 4 | 0x464a60 | 0x464a95 | 1 | 1 |
| 5 | 0x464a2e | 0x464a5b | 1 | 1 |
| 6 | 0x4649d9 | 0x464a29 | 1 | 1 |
| 7 | 0x4649b0 | 0x4649d4 | 1 | 1 |
| 8 | 0x464b84 | 0x464b88 | 7 | 2 |
| 9 | 0x464b8e | 0x464b94 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar10` | local | 1 |
| `fVar11` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `iVar7` | local | 3 |
| `param_1` | param | 1 |
| `puVar5` | local | 1 |
| `puVar6` | local | 3 |
| `uStack_10` | local | 10 |
| `uStack_14` | local | 10 |
| `uStack_18` | local | 10 |
| `uStack_1c` | local | 10 |
| `uStack_20` | local | 10 |
| `uStack_24` | local | 10 |
| `uStack_28` | local | 10 |
| `uStack_2c` | local | 10 |
| `uStack_30` | local | 10 |
| `uStack_4` | local | 10 |
| `uStack_8` | local | 10 |
| `uStack_c` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x578f50, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x573ee0, 8) |
| call_arg | callee: (ram, 0x727b60, 8) |
| call_arg | callee: (ram, 0x728350, 8) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x728520, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00464980["FUN_00464980"]
    FUN_0058c080_caller["FUN_0058c080"]
    FUN_0058c080_caller --> FUN_00464980
    FUN_00578f50_callee["FUN_00578f50"]
    FUN_00464980 -->|"call"| FUN_00578f50_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00464980 -->|"call"| FUN_007170c0_callee
    FUN_00573ee0_callee["FUN_00573ee0"]
    FUN_00464980 -->|"call"| FUN_00573ee0_callee
    thunk_FUN_00409737_callee["thunk_FUN_00409737"]
    FUN_00464980 -->|"call"| thunk_FUN_00409737_callee
    FUN_00728350_callee["FUN_00728350"]
    FUN_00464980 -->|"call"| FUN_00728350_callee
    None_callee[""]
    FUN_00464980 -->|"call"| None_callee
    None_callee[""]
    FUN_00464980 -->|"call"| None_callee
    FUN_00728520_callee["FUN_00728520"]
    FUN_00464980 -->|"call"| FUN_00728520_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058c080` | `—` | `0x58c080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00578f50` | `—` | `0x578f50` | `0x4649cf` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x464a04` | No | No |  |
| `FUN_00573ee0` | `—` | `0x573ee0` | `0x464a24` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x464a53` | No | Yes | FUN_00409737 |
| `FUN_00728350` | `—` | `0x728350` | `0x464a90` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x464ac6` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x464acb` | No | No |  |
| `FUN_00728520` | `—` | `0x728520` | `0x464b7f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58c092` | FUN_0058c080 | — | UNCONDITIONAL_CALL | Yes | Yes |
