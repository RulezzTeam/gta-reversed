# Function: `FUN_0053f2d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53f2d0` |
| **Signature** | `undefined FUN_0053f2d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x53f2d0\n0x53f308"]
    BB1["Block 1\n0x53f30a\n0x53f314"]
    BB2["Block 2\n0x53f316\n0x53f31d"]
    BB3["Block 3\n0x53f31f\n0x53f31f"]
    BB4["Block 4\n0x53f324\n0x53f339"]
    BB5["Block 5\n0x53f33b\n0x53f33c"]
    BB6["Block 6\n0x53f33e\n0x53f35e"]
    BB7["Block 7\n0x53f365\n0x53f365"]
    BB8["Block 8\n0x53f36a\n0x53f36a"]
    BB9["Block 9\n0x53f36f\n0x53f36f"]
    BB10["Block 10\n0x53f374\n0x53f379"]
    BB11["Block 11\n0x53f37b\n0x53f380"]
    BB12["Block 12\n0x53f385\n0x53f394"]
    BB13["Block 13\n0x53f396\n0x53f396"]
    BB14["Block 14\n0x53f396\n0x53f396"]
    BB15["Block 15\n0x53f398\n0x53f39d"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"switch case"| BB9
    BB6 -->|"switch case"| BB8
    BB6 -->|"switch case"| BB7
    BB6 -->|"switch case"| BB10
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53f2d0 | 0x53f308 | 0 | 2 |
| 1 | 0x53f30a | 0x53f314 | 1 | 2 |
| 2 | 0x53f316 | 0x53f31d | 1 | 2 |
| 3 | 0x53f31f | 0x53f31f | 1 | 1 |
| 4 | 0x53f324 | 0x53f339 | 3 | 1 |
| 5 | 0x53f33b | 0x53f33c | 2 | 2 |
| 6 | 0x53f33e | 0x53f35e | 1 | 4 |
| 7 | 0x53f365 | 0x53f365 | 1 | 1 |
| 8 | 0x53f36a | 0x53f36a | 2 | 1 |
| 9 | 0x53f36f | 0x53f36f | 2 | 1 |
| 10 | 0x53f374 | 0x53f379 | 2 | 2 |
| 11 | 0x53f37b | 0x53f380 | 1 | 1 |
| 12 | 0x53f385 | 0x53f394 | 3 | 1 |
| 13 | 0x53f396 | 0x53f396 | 2 | 2 |
| 14 | 0x53f396 | 0x53f396 | 1 | 1 |
| 15 | 0x53f398 | 0x53f39d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_2c` | local | 2 |
| `bVar4` | local | 3 |
| `cVar1` | local | 1 |
| `iStack_20` | local | 6 |
| `iVar2` | local | 3 |
| `param_1` | param | 4 |
| `uStack_1c` | local | 6 |
| `uStack_30` | local | 6 |
| `uStack_34` | local | 6 |
| `uStack_38` | local | 6 |
| `uStack_3a` | local | 6 |
| `uStack_3b` | local | 6 |
| `uStack_3c` | local | 7 |
| `uStack_3d` | local | 7 |
| `uStack_3e` | local | 7 |
| `uStack_3f` | local | 7 |
| `uStack_40` | local | 7 |
| `uStack_44` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x745ca0, 8) |
| call_arg | callee: (ram, 0x7469a0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0053f2d0["FUN_0053f2d0"]
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_0053f2d0
    FUN_00531f30_caller["FUN_00531f30"]
    FUN_00531f30_caller --> FUN_0053f2d0
    FUN_00745ca0_callee["FUN_00745ca0"]
    FUN_0053f2d0 -->|"call"| FUN_00745ca0_callee
    FUN_007469a0_callee["FUN_007469a0"]
    FUN_0053f2d0 -->|"call"| FUN_007469a0_callee
    None_callee[""]
    FUN_0053f2d0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00748710` | `—` | `0x748710` |
| `FUN_00531f30` | `—` | `0x531f30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00745ca0` | `—` | `0x745ca0` | `0x53f316` | No | No |  |
| `FUN_007469a0` | `—` | `0x7469a0` | `0x53f329` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x53f351` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74882c` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531f67` | FUN_00531f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
