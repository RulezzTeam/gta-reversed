# Function: `FUN_0076fb07`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76fb07` |
| **Signature** | `undefined FUN_0076fb07(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x76fb07\n0x76fb27"]
    BB1["Block 1\n0x76fb2e\n0x76fb2e"]
    BB2["Block 2\n0x76fb2e\n0x76fb2e"]
    BB3["Block 3\n0x76fb30\n0x76fb30"]
    BB4["Block 4\n0x76fb85\n0x76fbbd"]
    BB5["Block 5\n0x76fb32\n0x76fb45"]
    BB6["Block 6\n0x76fb47\n0x76fb4f"]
    BB7["Block 7\n0x76fb51\n0x76fb62"]
    BB8["Block 8\n0x76fb65\n0x76fb6d"]
    BB9["Block 9\n0x76fb6f\n0x76fb83"]
    BB10["Block 10\n0x76fbc0\n0x76fbc4"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76fb07 | 0x76fb27 | 0 | 1 |
| 1 | 0x76fb2e | 0x76fb2e | 2 | 2 |
| 2 | 0x76fb2e | 0x76fb2e | 1 | 2 |
| 3 | 0x76fb30 | 0x76fb30 | 2 | 2 |
| 4 | 0x76fb85 | 0x76fbbd | 1 | 1 |
| 5 | 0x76fb32 | 0x76fb45 | 1 | 2 |
| 6 | 0x76fb47 | 0x76fb4f | 1 | 2 |
| 7 | 0x76fb51 | 0x76fb62 | 1 | 1 |
| 8 | 0x76fb65 | 0x76fb6d | 2 | 2 |
| 9 | 0x76fb6f | 0x76fb83 | 1 | 1 |
| 10 | 0x76fbc0 | 0x76fbc4 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 4 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar3` | local | 3 |
| `pcVar4` | local | 3 |
| `piVar1` | local | 1 |
| `uStack_8` | local | 7 |
| `uStack_f05` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76edae, 8) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| call_arg | callee: (ram, 0x825bd3, 8) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0076fb07["FUN_0076fb07"]
    FUN_0076edae_callee["FUN_0076edae"]
    FUN_0076fb07 -->|"call"| FUN_0076edae_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_0076fb07 -->|"call"| FUN_0076eb84_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_0076fb07 -->|"call"| FUN_0076eb84_callee
    FUN_00825bd3_callee["FUN_00825bd3"]
    FUN_0076fb07 -->|"call"| FUN_00825bd3_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_0076fb07 -->|"call"| FUN_0076eb84_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076edae` | `—` | `0x76edae` | `0x76fb3d` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x76fb5d` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x76fb7b` | No | No |  |
| `FUN_00825bd3` | `—` | `0x825bd3` | `0x76fb98` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x76fbb8` | No | No |  |
