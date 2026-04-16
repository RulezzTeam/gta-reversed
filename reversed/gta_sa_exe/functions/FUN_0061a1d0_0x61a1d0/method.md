# Function: `FUN_0061a1d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61a1d0` |
| **Signature** | `undefined FUN_0061a1d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x61a1d0\n0x61a1df"]
    BB1["Block 1\n0x61a1e1\n0x61a1e4"]
    BB2["Block 2\n0x61a1ee\n0x61a1f1"]
    BB3["Block 3\n0x61a1e6\n0x61a1ea"]
    BB4["Block 4\n0x61a1f5\n0x61a207"]
    BB5["Block 5\n0x61a20d\n0x61a22e"]
    BB6["Block 6\n0x61a230\n0x61a251"]
    BB7["Block 7\n0x61a267\n0x61a288"]
    BB8["Block 8\n0x61a28a\n0x61a28c"]
    BB9["Block 9\n0x61a28e\n0x61a29b"]
    BB10["Block 10\n0x61a294\n0x61a29b"]
    BB11["Block 11\n0x61a294\n0x61a29b"]
    BB12["Block 12\n0x61a253\n0x61a255"]
    BB13["Block 13\n0x61a257\n0x61a264"]
    BB14["Block 14\n0x61a294\n0x61a29b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB14
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61a1d0 | 0x61a1df | 0 | 1 |
| 1 | 0x61a1e1 | 0x61a1e4 | 2 | 2 |
| 2 | 0x61a1ee | 0x61a1f1 | 1 | 1 |
| 3 | 0x61a1e6 | 0x61a1ea | 1 | 2 |
| 4 | 0x61a1f5 | 0x61a207 | 2 | 2 |
| 5 | 0x61a20d | 0x61a22e | 1 | 2 |
| 6 | 0x61a230 | 0x61a251 | 1 | 2 |
| 7 | 0x61a267 | 0x61a288 | 1 | 2 |
| 8 | 0x61a28a | 0x61a28c | 1 | 2 |
| 9 | 0x61a28e | 0x61a29b | 1 | 0 |
| 10 | 0x61a294 | 0x61a29b | 1 | 0 |
| 11 | 0x61a294 | 0x61a29b | 1 | 0 |
| 12 | 0x61a253 | 0x61a255 | 2 | 2 |
| 13 | 0x61a257 | 0x61a264 | 1 | 0 |
| 14 | 0x61a294 | 0x61a29b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `acStack_4` | local | 2 |
| `cStack_5` | local | 3 |
| `iVar2` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 6 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x100000de, 4) |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (ram, 0x6985e0, 8) |
| call_arg | callee: (ram, 0x698610, 8) |
| global_write | addr: (unique, 0x100000e6, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6985e0, 8) |
| global_write | addr: (unique, 0x100000e2, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061a1d0["FUN_0061a1d0"]
    FUN_00608260_caller["FUN_00608260"]
    FUN_00608260_caller --> FUN_0061a1d0
    FUN_00681720_callee["FUN_00681720"]
    FUN_0061a1d0 -->|"call"| FUN_00681720_callee
    FUN_006985e0_callee["FUN_006985e0"]
    FUN_0061a1d0 -->|"call"| FUN_006985e0_callee
    FUN_00698610_callee["FUN_00698610"]
    FUN_0061a1d0 -->|"call"| FUN_00698610_callee
    FUN_006985e0_callee["FUN_006985e0"]
    FUN_0061a1d0 -->|"call"| FUN_006985e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00608260` | `—` | `0x608260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681720` | `—` | `0x681720` | `0x61a1fe` | No | No |  |
| `FUN_006985e0` | `—` | `0x6985e0` | `0x61a220` | No | No |  |
| `FUN_00698610` | `—` | `0x698610` | `0x61a243` | No | No |  |
| `FUN_006985e0` | `—` | `0x6985e0` | `0x61a27a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6082c1` | FUN_00608260 | — | UNCONDITIONAL_CALL | Yes | Yes |
