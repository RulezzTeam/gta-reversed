# Function: `FUN_01241f80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1241f80` |
| **Signature** | `undefined FUN_01241f80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x1241f80\n0x1241fa6"]
    BB1["Block 1\n0x1241fb6\n0x1241fd0"]
    BB2["Block 2\n0x1241fd2\n0x1241fd8"]
    BB3["Block 3\n0x1242047\n0x124204d"]
    BB4["Block 4\n0x1241fda\n0x1241ff4"]
    BB5["Block 5\n0x1241ff6\n0x1242003"]
    BB6["Block 6\n0x1241fa8\n0x1242042"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1241f80 | 0x1241fa6 | 0 | 1 |
| 1 | 0x1241fb6 | 0x1241fd0 | 2 | 2 |
| 2 | 0x1241fd2 | 0x1241fd8 | 1 | 2 |
| 3 | 0x1242047 | 0x124204d | 2 | 0 |
| 4 | 0x1241fda | 0x1241ff4 | 1 | 2 |
| 5 | 0x1241ff6 | 0x1242003 | 1 | 1 |
| 6 | 0x1241fa8 | 0x1242042 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_2d` | local | 15 |
| `cStack_9` | local | 14 |
| `cVar1` | local | 2 |
| `iVar3` | local | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pcStack_34` | local | 20 |
| `puStack_10` | local | 15 |
| `puStack_38` | local | 18 |
| `puVar2` | local | 1 |
| `uStack_2c` | local | 15 |
| `uStack_3c` | local | 15 |
| `uStack_8` | local | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 * |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12432b0, 8) |
| call_arg | callee: (ram, 0x1242b50, 8) |
| call_arg | callee: (ram, 0x12433a0, 8) |
| call_arg | callee: (ram, 0x11696c0, 8) |
| call_arg | callee: (ram, 0x12432d0, 8) |
| call_arg | callee: (ram, 0x1242b50, 8) |
| call_arg | callee: (ram, 0x12432d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x1243380, 8) |
| call_arg | callee: (ram, 0xe3bb70, 8) |
| call_arg | callee: (ram, 0x11f68a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01241f80["FUN_01241f80"]
    FUN_01242300_caller["FUN_01242300"]
    FUN_01242300_caller --> FUN_01241f80
    FUN_012432b0_callee["FUN_012432b0"]
    FUN_01241f80 -->|"call"| FUN_012432b0_callee
    FUN_01242b50_callee["FUN_01242b50"]
    FUN_01241f80 -->|"call"| FUN_01242b50_callee
    FUN_012433a0_callee["FUN_012433a0"]
    FUN_01241f80 -->|"call"| FUN_012433a0_callee
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_01241f80 -->|"call"| FUN_011696c0_callee
    const_iterator__operator___callee["const_iterator::operator!="]
    FUN_01241f80 -->|"call"| const_iterator__operator___callee
    FUN_01242b50_callee["FUN_01242b50"]
    FUN_01241f80 -->|"call"| FUN_01242b50_callee
    const_iterator__operator___callee["const_iterator::operator!="]
    FUN_01241f80 -->|"call"| const_iterator__operator___callee
    None_callee[""]
    FUN_01241f80 --->|"indirect"| None_callee
    FUN_01243380_callee["FUN_01243380"]
    FUN_01241f80 -->|"call"| FUN_01243380_callee
    FUN_00e3bb70_callee["FUN_00e3bb70"]
    FUN_01241f80 -->|"call"| FUN_00e3bb70_callee
    FUN_011f68a0_callee["FUN_011f68a0"]
    FUN_01241f80 -->|"call"| FUN_011f68a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01242300` | `—` | `0x1242300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012432b0` | `—` | `0x12432b0` | `0x1241f8c` | No | No |  |
| `FUN_01242b50` | `—` | `0x1242b50` | `0x1241f9c` | No | No |  |
| `FUN_012433a0` | `—` | `0x12433a0` | `0x1241fb1` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x1241fbd` | No | No |  |
| `const_iterator::operator!=` | `const_iterator` | `0x12432d0` | `0x1241fc6` | No | No |  |
| `FUN_01242b50` | `—` | `0x1242b50` | `0x1241fe1` | No | No |  |
| `const_iterator::operator!=` | `const_iterator` | `0x12432d0` | `0x1241fea` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1242003` | Yes | No |  |
| `FUN_01243380` | `—` | `0x1243380` | `0x1242008` | No | No |  |
| `FUN_00e3bb70` | `—` | `0xe3bb70` | `0x124201f` | No | No |  |
| `FUN_011f68a0` | `—` | `0x11f68a0` | `0x1242034` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x124264a` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
