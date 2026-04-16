# Function: `FUN_007460a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7460a0` |
| **Signature** | `undefined FUN_007460a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x7460a0\n0x7460bc"]
    BB1["Block 1\n0x7460c5\n0x7460d1"]
    BB2["Block 2\n0x7460be\n0x7460c3"]
    BB3["Block 3\n0x7460d4\n0x7460ea"]
    BB4["Block 4\n0x7460f0\n0x74610c"]
    BB5["Block 5\n0x74610e\n0x746116"]
    BB6["Block 6\n0x746118\n0x74611c"]
    BB7["Block 7\n0x74611e\n0x746124"]
    BB8["Block 8\n0x746153\n0x746162"]
    BB9["Block 9\n0x746126\n0x746128"]
    BB10["Block 10\n0x74612a\n0x74612d"]
    BB11["Block 11\n0x74612f\n0x74612f"]
    BB12["Block 12\n0x746131\n0x746138"]
    BB13["Block 13\n0x74613a\n0x746146"]
    BB14["Block 14\n0x746148\n0x746152"]
    BB15["Block 15\n0x746163\n0x74616c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB4
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7460a0 | 0x7460bc | 0 | 2 |
| 1 | 0x7460c5 | 0x7460d1 | 1 | 1 |
| 2 | 0x7460be | 0x7460c3 | 1 | 1 |
| 3 | 0x7460d4 | 0x7460ea | 2 | 2 |
| 4 | 0x7460f0 | 0x74610c | 2 | 2 |
| 5 | 0x74610e | 0x746116 | 1 | 2 |
| 6 | 0x746118 | 0x74611c | 1 | 2 |
| 7 | 0x74611e | 0x746124 | 1 | 2 |
| 8 | 0x746153 | 0x746162 | 1 | 0 |
| 9 | 0x746126 | 0x746128 | 1 | 2 |
| 10 | 0x74612a | 0x74612d | 1 | 2 |
| 11 | 0x74612f | 0x74612f | 1 | 1 |
| 12 | 0x746131 | 0x746138 | 6 | 2 |
| 13 | 0x74613a | 0x746146 | 2 | 2 |
| 14 | 0x746148 | 0x746152 | 1 | 0 |
| 15 | 0x746163 | 0x74616c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 1 |
| `iStack_4` | local | 1 |
| `iStack_8` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `iVar5` | local | 3 |
| `param_3` | param | 1 |
| `piVar1` | local | 1 |
| `uVar4` | local | 10 |
| `unaff_EBP` | local | 1 |
| `unaff_EBX` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x807c2b, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007460a0["FUN_007460a0"]
    FUN_00746190_caller["FUN_00746190"]
    FUN_00746190_caller --> FUN_007460a0
    Direct3DCreate9_callee["Direct3DCreate9"]
    FUN_007460a0 -->|"call"| Direct3DCreate9_callee
    None_callee[""]
    FUN_007460a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007460a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007460a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007460a0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00746190` | `—` | `0x746190` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Direct3DCreate9` | `D3D9.DLL` | `0x807c2b` | `0x7460a9` | No | Yes | Direct3DCreate9 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7460df` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x746101` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74613d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x746156` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x746310` | FUN_00746190 | — | UNCONDITIONAL_CALL | Yes | Yes |
