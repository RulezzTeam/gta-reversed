# Function: `FUN_0044a170`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44a170` |
| **Signature** | `undefined FUN_0044a170(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x44a170\n0x44a17a"]
    BB1["Block 1\n0x44a180\n0x44a184"]
    BB2["Block 2\n0x44a186\n0x44a188"]
    BB3["Block 3\n0x44a18a\n0x44a18c"]
    BB4["Block 4\n0x44a18e\n0x44a190"]
    BB5["Block 5\n0x44a192\n0x44a194"]
    BB6["Block 6\n0x44a196\n0x44a198"]
    BB7["Block 7\n0x44a19a\n0x44a19c"]
    BB8["Block 8\n0x44a19e\n0x44a1a0"]
    BB9["Block 9\n0x44a1a2\n0x44a1a4"]
    BB10["Block 10\n0x44a1a6\n0x44a1a8"]
    BB11["Block 11\n0x44a1aa\n0x44a1ac"]
    BB12["Block 12\n0x44a1ae\n0x44a1b0"]
    BB13["Block 13\n0x44a1b2\n0x44a1b4"]
    BB14["Block 14\n0x44a1b6\n0x44a1b8"]
    BB15["Block 15\n0x44a1ba\n0x44a1bc"]
    BB16["Block 16\n0x44a1be\n0x44a1c0"]
    BB17["Block 17\n0x44a1c2\n0x44a1c4"]
    BB18["Block 18\n0x44a1c6\n0x44a1c9"]
    BB19["Block 19\n0x44a1cb\n0x44a1f6"]
    BB20["Block 20\n0x44a1f9\n0x44a205"]
    BB21["Block 21\n0x44a20b\n0x44a20e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB18
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB18
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB18
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB18
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB18
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB18
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB18
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB18
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB18
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB18
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB18
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB18
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44a170 | 0x44a17a | 0 | 1 |
| 1 | 0x44a180 | 0x44a184 | 2 | 2 |
| 2 | 0x44a186 | 0x44a188 | 1 | 2 |
| 3 | 0x44a18a | 0x44a18c | 1 | 2 |
| 4 | 0x44a18e | 0x44a190 | 1 | 2 |
| 5 | 0x44a192 | 0x44a194 | 1 | 2 |
| 6 | 0x44a196 | 0x44a198 | 1 | 2 |
| 7 | 0x44a19a | 0x44a19c | 1 | 2 |
| 8 | 0x44a19e | 0x44a1a0 | 1 | 2 |
| 9 | 0x44a1a2 | 0x44a1a4 | 1 | 2 |
| 10 | 0x44a1a6 | 0x44a1a8 | 1 | 2 |
| 11 | 0x44a1aa | 0x44a1ac | 1 | 2 |
| 12 | 0x44a1ae | 0x44a1b0 | 1 | 2 |
| 13 | 0x44a1b2 | 0x44a1b4 | 1 | 2 |
| 14 | 0x44a1b6 | 0x44a1b8 | 1 | 2 |
| 15 | 0x44a1ba | 0x44a1bc | 1 | 2 |
| 16 | 0x44a1be | 0x44a1c0 | 1 | 2 |
| 17 | 0x44a1c2 | 0x44a1c4 | 1 | 2 |
| 18 | 0x44a1c6 | 0x44a1c9 | 17 | 2 |
| 19 | 0x44a1cb | 0x44a1f6 | 1 | 1 |
| 20 | 0x44a1f9 | 0x44a205 | 3 | 2 |
| 21 | 0x44a20b | 0x44a20e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `pcVar3` | local | 3 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4489f0, 8) |
| call_arg | callee: (ram, 0x449900, 8) |
| call_arg | callee: (ram, 0x449690, 8) |
| global_write | addr: (unique, 0x1000004f, 4) |
| global_write | addr: (unique, 0x10000053, 4) |
| global_write | addr: (unique, 0x10000057, 4) |
| global_write | addr: (unique, 0x1000005b, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0044a170["FUN_0044a170"]
    FUN_005d3160_caller["FUN_005d3160"]
    FUN_005d3160_caller --> FUN_0044a170
    FUN_005d3270_caller["FUN_005d3270"]
    FUN_005d3270_caller --> FUN_0044a170
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> FUN_0044a170
    FUN_00442ad0_caller["FUN_00442ad0"]
    FUN_00442ad0_caller --> FUN_0044a170
    FUN_004489f0_callee["FUN_004489f0"]
    FUN_0044a170 -->|"call"| FUN_004489f0_callee
    FUN_00449900_callee["FUN_00449900"]
    FUN_0044a170 -->|"call"| FUN_00449900_callee
    FUN_00449690_callee["FUN_00449690"]
    FUN_0044a170 -->|"call"| FUN_00449690_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d3160` | `—` | `0x5d3160` |
| `FUN_005d3270` | `—` | `0x5d3270` |
| `FUN_004404a0` | `—` | `0x4404a0` |
| `FUN_00442ad0` | `—` | `0x442ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004489f0` | `—` | `0x4489f0` | `0x44a1d7` | No | No |  |
| `FUN_00449900` | `—` | `0x449900` | `0x44a1ea` | No | No |  |
| `FUN_00449690` | `—` | `0x449690` | `0x44a1f1` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d3276` | FUN_005d3270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4407a2` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442eec` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443297` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443542` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3165` | FUN_005d3160 | — | UNCONDITIONAL_CALL | Yes | Yes |
