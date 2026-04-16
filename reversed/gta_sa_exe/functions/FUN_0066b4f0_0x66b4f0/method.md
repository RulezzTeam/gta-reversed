# Function: `FUN_0066b4f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66b4f0` |
| **Signature** | `undefined FUN_0066b4f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x66b4f0\n0x66b528"]
    BB1["Block 1\n0x66b530\n0x66b53a"]
    BB2["Block 2\n0x66b53c\n0x66b548"]
    BB3["Block 3\n0x66b54a\n0x66b552"]
    BB4["Block 4\n0x66b554\n0x66b554"]
    BB5["Block 5\n0x66b557\n0x66b55c"]
    BB6["Block 6\n0x66b563\n0x66b563"]
    BB7["Block 7\n0x66b55e\n0x66b561"]
    BB8["Block 8\n0x66b566\n0x66b595"]
    BB9["Block 9\n0x66b597\n0x66b59f"]
    BB10["Block 10\n0x66b5a3\n0x66b5a6"]
    BB11["Block 11\n0x66b5a8\n0x66b5af"]
    BB12["Block 12\n0x66b5b1\n0x66b5e0"]
    BB13["Block 13\n0x66b5e2\n0x66b619"]
    BB14["Block 14\n0x66b61e\n0x66b62f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB1
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66b4f0 | 0x66b528 | 0 | 1 |
| 1 | 0x66b530 | 0x66b53a | 2 | 2 |
| 2 | 0x66b53c | 0x66b548 | 1 | 2 |
| 3 | 0x66b54a | 0x66b552 | 1 | 2 |
| 4 | 0x66b554 | 0x66b554 | 1 | 1 |
| 5 | 0x66b557 | 0x66b55c | 2 | 2 |
| 6 | 0x66b563 | 0x66b563 | 1 | 1 |
| 7 | 0x66b55e | 0x66b561 | 1 | 1 |
| 8 | 0x66b566 | 0x66b595 | 2 | 2 |
| 9 | 0x66b597 | 0x66b59f | 1 | 1 |
| 10 | 0x66b5a3 | 0x66b5a6 | 4 | 2 |
| 11 | 0x66b5a8 | 0x66b5af | 1 | 2 |
| 12 | 0x66b5b1 | 0x66b5e0 | 1 | 2 |
| 13 | 0x66b5e2 | 0x66b619 | 1 | 1 |
| 14 | 0x66b61e | 0x66b62f | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 1 |
| `fStack_24` | local | 6 |
| `fVar2` | local | 1 |
| `iVar1` | local | 1 |
| `iVar3` | local | 1 |
| `iVar6` | local | 2 |
| `iVar8` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 7 |
| `pfVar5` | local | 3 |
| `pfVar7` | local | 3 |
| `puStack_8` | local | 8 |
| `pvStack_c` | local | 9 |
| `uStack_4` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6510d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x4af670, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4af700, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0066b4f0["FUN_0066b4f0"]
    FUN_006510d0_callee["FUN_006510d0"]
    FUN_0066b4f0 -->|"call"| FUN_006510d0_callee
    _rand_callee["_rand"]
    FUN_0066b4f0 -->|"call"| _rand_callee
    FUN_004af670_callee["FUN_004af670"]
    FUN_0066b4f0 -->|"call"| FUN_004af670_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_0066b4f0 -->|"call"| FUN_004ab420_callee
    FUN_004af700_callee["FUN_004af700"]
    FUN_0066b4f0 -->|"call"| FUN_004af700_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006510d0` | `—` | `0x6510d0` | `0x66b53e` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x66b5c2` | No | No |  |
| `FUN_004af670` | `—` | `0x4af670` | `0x66b5eb` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x66b608` | No | No |  |
| `FUN_004af700` | `—` | `0x4af700` | `0x66b619` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6703f0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
