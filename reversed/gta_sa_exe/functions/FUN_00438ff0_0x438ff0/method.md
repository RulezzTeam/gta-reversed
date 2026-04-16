# Function: `FUN_00438ff0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x438ff0` |
| **Signature** | `undefined FUN_00438ff0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x438ff0\n0x43905c"]
    BB1["Block 1\n0x43907b\n0x43907b"]
    BB2["Block 2\n0x43905e\n0x439079"]
    BB3["Block 3\n0x439080\n0x4390cc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x438ff0 | 0x43905c | 0 | 2 |
| 1 | 0x43907b | 0x43907b | 1 | 1 |
| 2 | 0x43905e | 0x439079 | 1 | 1 |
| 3 | 0x439080 | 0x4390cc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `puStack_8` | local | 12 |
| `puVar3` | local | 2 |
| `pvStack_28` | local | 12 |
| `pvStack_c` | local | 12 |
| `uStack_20` | local | 15 |
| `uStack_2a` | local | 13 |
| `uStack_4` | local | 13 |
| `uStack_68` | local | 13 |
| `uStack_6c` | local | 13 |
| `uVar2` | local | 2 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ad3f0, 8) |
| call_arg | callee: (ram, 0x4ad830, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x4b35a0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x4b5ac0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4ad960, 8) |
| call_arg | callee: (ram, 0x4ad420, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00438ff0["FUN_00438ff0"]
    FUN_004ad3f0_callee["FUN_004ad3f0"]
    FUN_00438ff0 -->|"call"| FUN_004ad3f0_callee
    FUN_004ad830_callee["FUN_004ad830"]
    FUN_00438ff0 -->|"call"| FUN_004ad830_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00438ff0 -->|"call"| FUN_0056e210_callee
    FUN_004b35a0_callee["FUN_004b35a0"]
    FUN_00438ff0 -->|"call"| FUN_004b35a0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00438ff0 -->|"call"| FUN_0056e210_callee
    FUN_004b5ac0_callee["FUN_004b5ac0"]
    FUN_00438ff0 -->|"call"| FUN_004b5ac0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00438ff0 -->|"call"| FUN_0056e210_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_00438ff0 -->|"call"| FUN_004ab420_callee
    FUN_004ad960_callee["FUN_004ad960"]
    FUN_00438ff0 -->|"call"| FUN_004ad960_callee
    FUN_004ad420_callee["FUN_004ad420"]
    FUN_00438ff0 -->|"call"| FUN_004ad420_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ad3f0` | `—` | `0x4ad3f0` | `0x439019` | No | No |  |
| `FUN_004ad830` | `—` | `0x4ad830` | `0x43903c` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x439048` | No | No |  |
| `FUN_004b35a0` | `—` | `0x4b35a0` | `0x439055` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x439067` | No | No |  |
| `FUN_004b5ac0` | `—` | `0x4b5ac0` | `0x439074` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x439082` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x43909a` | No | No |  |
| `FUN_004ad960` | `—` | `0x4ad960` | `0x4390a8` | No | No |  |
| `FUN_004ad420` | `—` | `0x4ad420` | `0x4390b9` | No | No |  |
