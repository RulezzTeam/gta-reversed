# Function: `FUN_00441770`

| Property | Value |
| -------- | ----- |
| **Address** | `0x441770` |
| **Signature** | `undefined FUN_00441770(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x441770\n0x44177a"]
    BB1["Block 1\n0x44177c\n0x441786"]
    BB2["Block 2\n0x44178c\n0x4417a9"]
    BB3["Block 3\n0x4417af\n0x4417c6"]
    BB4["Block 4\n0x4417cc\n0x4417de"]
    BB5["Block 5\n0x4417e4\n0x4417e4"]
    BB6["Block 6\n0x4417e0\n0x4417e2"]
    BB7["Block 7\n0x4417e6\n0x4417ea"]
    BB8["Block 8\n0x4417f0\n0x441808"]
    BB9["Block 9\n0x44180a\n0x44183a"]
    BB10["Block 10\n0x44183c\n0x441851"]
    BB11["Block 11\n0x441853\n0x44185d"]
    BB12["Block 12\n0x441864\n0x44187c"]
    BB13["Block 13\n0x44187e\n0x4418ae"]
    BB14["Block 14\n0x4418b0\n0x4418c5"]
    BB15["Block 15\n0x4418c7\n0x4418d1"]
    BB16["Block 16\n0x4418d8\n0x4418dc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x441770 | 0x44177a | 0 | 2 |
| 1 | 0x44177c | 0x441786 | 1 | 2 |
| 2 | 0x44178c | 0x4417a9 | 2 | 2 |
| 3 | 0x4417af | 0x4417c6 | 1 | 2 |
| 4 | 0x4417cc | 0x4417de | 1 | 2 |
| 5 | 0x4417e4 | 0x4417e4 | 1 | 1 |
| 6 | 0x4417e0 | 0x4417e2 | 1 | 1 |
| 7 | 0x4417e6 | 0x4417ea | 2 | 2 |
| 8 | 0x4417f0 | 0x441808 | 1 | 2 |
| 9 | 0x44180a | 0x44183a | 1 | 2 |
| 10 | 0x44183c | 0x441851 | 1 | 2 |
| 11 | 0x441853 | 0x44185d | 1 | 1 |
| 12 | 0x441864 | 0x44187c | 4 | 2 |
| 13 | 0x44187e | 0x4418ae | 1 | 2 |
| 14 | 0x4418b0 | 0x4418c5 | 1 | 2 |
| 15 | 0x4418c7 | 0x4418d1 | 1 | 1 |
| 16 | 0x4418d8 | 0x4418dc | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `fVar4` | local | 2 |
| `iVar2` | local | 8 |
| `param_1` | param | 1 |
| `puVar3` | local | 2 |
| `uVar5` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x601070, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x4416e0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x609f10, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x4416e0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x609f10, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00441770["FUN_00441770"]
    FUN_00442ad0_caller["FUN_00442ad0"]
    FUN_00442ad0_caller --> FUN_00441770
    FUN_00562c90_caller["FUN_00562c90"]
    FUN_00562c90_caller --> FUN_00441770
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00441770 -->|"call"| FUN_0056e010_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00441770 -->|"call"| FUN_0056e210_callee
    FUN_00601070_callee["FUN_00601070"]
    FUN_00441770 -->|"call"| FUN_00601070_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00441770 -->|"call"| FUN_0056e210_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_00441770 -->|"call"| FUN_00558e40_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00441770 -->|"call"| FUN_0056e010_callee
    FUN_004416e0_callee["FUN_004416e0"]
    FUN_00441770 -->|"call"| FUN_004416e0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00441770 -->|"call"| FUN_0056e210_callee
    FUN_00609f10_callee["FUN_00609f10"]
    FUN_00441770 -->|"call"| FUN_00609f10_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_00441770 -->|"call"| FUN_0056e230_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_00441770 -->|"call"| FUN_00558e40_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00441770 -->|"call"| FUN_0056e010_callee
    FUN_004416e0_callee["FUN_004416e0"]
    FUN_00441770 -->|"call"| FUN_004416e0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00441770 -->|"call"| FUN_0056e210_callee
    FUN_00609f10_callee["FUN_00609f10"]
    FUN_00441770 -->|"call"| FUN_00609f10_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_00441770 -->|"call"| FUN_0056e230_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00442ad0` | `—` | `0x442ad0` |
| `FUN_00562c90` | `—` | `0x562c90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e010` | `—` | `0x56e010` | `0x441793` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4417b1` | No | No |  |
| `FUN_00601070` | `—` | `0x601070` | `0x4417bf` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4417ce` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4417f5` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x441811` | No | No |  |
| `FUN_004416e0` | `—` | `0x4416e0` | `0x441830` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x441840` | No | No |  |
| `FUN_00609f10` | `—` | `0x609f10` | `0x44184a` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x441855` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x441869` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x441885` | No | No |  |
| `FUN_004416e0` | `—` | `0x4416e0` | `0x4418a4` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4418b4` | No | No |  |
| `FUN_00609f10` | `—` | `0x609f10` | `0x4418be` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x4418c9` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x562e3a` | FUN_00562c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442ae5` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
