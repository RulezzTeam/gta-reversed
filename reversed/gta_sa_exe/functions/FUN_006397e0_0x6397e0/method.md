# Function: `FUN_006397e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6397e0` |
| **Signature** | `undefined FUN_006397e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6397e0\n0x63980e"]
    BB1["Block 1\n0x639810\n0x639817"]
    BB2["Block 2\n0x63983a\n0x639845"]
    BB3["Block 3\n0x63984b\n0x639851"]
    BB4["Block 4\n0x639853\n0x639856"]
    BB5["Block 5\n0x639858\n0x63985b"]
    BB6["Block 6\n0x63985d\n0x639863"]
    BB7["Block 7\n0x639865\n0x63986d"]
    BB8["Block 8\n0x63986f\n0x639878"]
    BB9["Block 9\n0x63987a\n0x639884"]
    BB10["Block 10\n0x639886\n0x6398d6"]
    BB11["Block 11\n0x639819\n0x63981e"]
    BB12["Block 12\n0x639824\n0x639835"]
    BB13["Block 13\n0x6398db\n0x6398ed"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB11
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB13
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6397e0 | 0x63980e | 0 | 2 |
| 1 | 0x639810 | 0x639817 | 1 | 2 |
| 2 | 0x63983a | 0x639845 | 2 | 2 |
| 3 | 0x63984b | 0x639851 | 1 | 2 |
| 4 | 0x639853 | 0x639856 | 1 | 2 |
| 5 | 0x639858 | 0x63985b | 1 | 2 |
| 6 | 0x63985d | 0x639863 | 1 | 2 |
| 7 | 0x639865 | 0x63986d | 1 | 2 |
| 8 | 0x63986f | 0x639878 | 1 | 2 |
| 9 | 0x63987a | 0x639884 | 1 | 2 |
| 10 | 0x639886 | 0x6398d6 | 6 | 1 |
| 11 | 0x639819 | 0x63981e | 1 | 2 |
| 12 | 0x639824 | 0x639835 | 1 | 1 |
| 13 | 0x6398db | 0x6398ed | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `extraout_var` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 8 |
| `pvStack_c` | local | 9 |
| `pvVar1` | local | 1 |
| `uStack_4` | local | 10 |
| `uVar3` | local | 7 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x637520, 8) |
| call_arg | callee: (ram, 0x5e4500, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x4addf0, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4ade90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006397e0["FUN_006397e0"]
    FUN_00639900_caller["FUN_00639900"]
    FUN_00639900_caller --> FUN_006397e0
    FUN_00637520_callee["FUN_00637520"]
    FUN_006397e0 -->|"call"| FUN_00637520_callee
    FUN_005e4500_callee["FUN_005e4500"]
    FUN_006397e0 -->|"call"| FUN_005e4500_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_006397e0 -->|"call"| FUN_005df8f0_callee
    FUN_004addf0_callee["FUN_004addf0"]
    FUN_006397e0 -->|"call"| FUN_004addf0_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_006397e0 -->|"call"| FUN_004ab420_callee
    FUN_004ade90_callee["FUN_004ade90"]
    FUN_006397e0 -->|"call"| FUN_004ade90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00639900` | `—` | `0x639900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00637520` | `—` | `0x637520` | `0x639827` | No | No |  |
| `FUN_005e4500` | `—` | `0x5e4500` | `0x639830` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x639871` | No | No |  |
| `FUN_004addf0` | `—` | `0x4addf0` | `0x639895` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x6398b2` | No | No |  |
| `FUN_004ade90` | `—` | `0x4ade90` | `0x6398d6` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x639951` | FUN_00639900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x86ddd8` | — | — | DATA | No | Yes |
| `0x6398f0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006397e0 | — | READ | Yes | Yes |
