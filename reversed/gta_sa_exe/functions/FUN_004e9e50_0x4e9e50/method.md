# Function: `FUN_004e9e50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e9e50` |
| **Signature** | `undefined FUN_004e9e50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x4e9e50\n0x4e9e5b"]
    BB1["Block 1\n0x4e9e61\n0x4e9e68"]
    BB2["Block 2\n0x4e9e6e\n0x4e9e75"]
    BB3["Block 3\n0x4e9e7b\n0x4e9e89"]
    BB4["Block 4\n0x4e9e8f\n0x4e9e96"]
    BB5["Block 5\n0x4e9e9c\n0x4e9ea1"]
    BB6["Block 6\n0x4e9ea3\n0x4e9eac"]
    BB7["Block 7\n0x4e9eae\n0x4e9ebb"]
    BB8["Block 8\n0x4e9ebf\n0x4e9ec8"]
    BB9["Block 9\n0x4e9ece\n0x4e9ed8"]
    BB10["Block 10\n0x4ea003\n0x4ea005"]
    BB11["Block 11\n0x4e9ede\n0x4e9ee0"]
    BB12["Block 12\n0x4e9ee7\n0x4e9eea"]
    BB13["Block 13\n0x4e9eec\n0x4e9eec"]
    BB14["Block 14\n0x4e9ee2\n0x4e9ee5"]
    BB15["Block 15\n0x4e9eef\n0x4e9f87"]
    BB16["Block 16\n0x4e9f89\n0x4e9f8e"]
    BB17["Block 17\n0x4e9fa6\n0x4e9fb9"]
    BB18["Block 18\n0x4e9f90\n0x4e9fa4"]
    BB19["Block 19\n0x4e9fba\n0x4e9ffe"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e9e50 | 0x4e9e5b | 0 | 2 |
| 1 | 0x4e9e61 | 0x4e9e68 | 1 | 2 |
| 2 | 0x4e9e6e | 0x4e9e75 | 1 | 2 |
| 3 | 0x4e9e7b | 0x4e9e89 | 1 | 2 |
| 4 | 0x4e9e8f | 0x4e9e96 | 1 | 2 |
| 5 | 0x4e9e9c | 0x4e9ea1 | 1 | 2 |
| 6 | 0x4e9ea3 | 0x4e9eac | 1 | 2 |
| 7 | 0x4e9eae | 0x4e9ebb | 1 | 1 |
| 8 | 0x4e9ebf | 0x4e9ec8 | 3 | 2 |
| 9 | 0x4e9ece | 0x4e9ed8 | 1 | 2 |
| 10 | 0x4ea003 | 0x4ea005 | 7 | 0 |
| 11 | 0x4e9ede | 0x4e9ee0 | 1 | 2 |
| 12 | 0x4e9ee7 | 0x4e9eea | 1 | 2 |
| 13 | 0x4e9eec | 0x4e9eec | 1 | 1 |
| 14 | 0x4e9ee2 | 0x4e9ee5 | 1 | 1 |
| 15 | 0x4e9eef | 0x4e9f87 | 3 | 2 |
| 16 | 0x4e9f89 | 0x4e9f8e | 1 | 2 |
| 17 | 0x4e9fa6 | 0x4e9fb9 | 2 | 1 |
| 18 | 0x4e9f90 | 0x4e9fa4 | 1 | 1 |
| 19 | 0x4e9fba | 0x4e9ffe | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iStack_4` | local | 3 |
| `iVar2` | local | 5 |
| `in_ECX` | local | 1 |
| `puVar4` | local | 3 |
| `uVar3` | local | 1 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x4e9800, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4e9e10, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x719600, 8) |
| call_arg | callee: (ram, 0x7195c0, 8) |
| call_arg | callee: (ram, 0x719380, 8) |
| call_arg | callee: (ram, 0x7195b0, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x7194f0, 8) |
| call_arg | callee: (ram, 0x719590, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719510, 8) |
| call_arg | callee: (ram, 0x58fea0, 8) |
| call_arg | callee: (ram, 0x58fea0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| call_arg | callee: (ram, 0x71a210, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e9e50["FUN_004e9e50"]
    FUN_00507030_caller["FUN_00507030"]
    FUN_00507030_caller --> FUN_004e9e50
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_004e9e50 -->|"call"| FUN_0056e0d0_callee
    FUN_004e9800_callee["FUN_004e9800"]
    FUN_004e9e50 -->|"call"| FUN_004e9800_callee
    FUN_004e9e10_callee["FUN_004e9e10"]
    FUN_004e9e50 -->|"call"| FUN_004e9e10_callee
    FUN_00719490_callee["FUN_00719490"]
    FUN_004e9e50 -->|"call"| FUN_00719490_callee
    FUN_00719600_callee["FUN_00719600"]
    FUN_004e9e50 -->|"call"| FUN_00719600_callee
    FUN_007195c0_callee["FUN_007195c0"]
    FUN_004e9e50 -->|"call"| FUN_007195c0_callee
    FUN_00719380_callee["FUN_00719380"]
    FUN_004e9e50 -->|"call"| FUN_00719380_callee
    FUN_007195b0_callee["FUN_007195b0"]
    FUN_004e9e50 -->|"call"| FUN_007195b0_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_004e9e50 -->|"call"| FUN_00719610_callee
    FUN_007194f0_callee["FUN_007194f0"]
    FUN_004e9e50 -->|"call"| FUN_007194f0_callee
    FUN_00719590_callee["FUN_00719590"]
    FUN_004e9e50 -->|"call"| FUN_00719590_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_004e9e50 -->|"call"| FUN_007170c0_callee
    FUN_00719510_callee["FUN_00719510"]
    FUN_004e9e50 -->|"call"| FUN_00719510_callee
    FUN_0058fea0_callee["FUN_0058fea0"]
    FUN_004e9e50 -->|"call"| FUN_0058fea0_callee
    FUN_0058fea0_callee["FUN_0058fea0"]
    FUN_004e9e50 -->|"call"| FUN_0058fea0_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_004e9e50 -->|"call"| FUN_00719430_callee
    FUN_0071a700_callee["FUN_0071a700"]
    FUN_004e9e50 -->|"call"| FUN_0071a700_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00507030` | `—` | `0x507030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x4e9e7f` | No | No |  |
| `FUN_004e9800` | `—` | `0x4e9800` | `0x4e9ea5` | No | No |  |
| `FUN_004e9e10` | `—` | `0x4e9e10` | `0x4e9ef3` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x4e9efc` | No | No |  |
| `FUN_00719600` | `—` | `0x719600` | `0x4e9f03` | No | No |  |
| `FUN_007195c0` | `—` | `0x7195c0` | `0x4e9f0c` | No | No |  |
| `FUN_00719380` | `—` | `0x719380` | `0x4e9f3f` | No | No |  |
| `FUN_007195b0` | `—` | `0x7195b0` | `0x4e9f46` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x4e9f4d` | No | No |  |
| `FUN_007194f0` | `—` | `0x7194f0` | `0x4e9f54` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x4e9f5b` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x4e9f72` | No | No |  |
| `FUN_00719510` | `—` | `0x719510` | `0x4e9f7a` | No | No |  |
| `FUN_0058fea0` | `—` | `0x58fea0` | `0x4e9f9c` | No | No |  |
| `FUN_0058fea0` | `—` | `0x58fea0` | `0x4e9fb2` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x4e9fba` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x4e9ff1` | No | No |  |
| `thunk_FUN_00719840` | `—` | `0x71a210` | `0x4e9ffe` | No | Yes | FUN_00719840 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507035` | FUN_00507030 | — | UNCONDITIONAL_CALL | Yes | Yes |
