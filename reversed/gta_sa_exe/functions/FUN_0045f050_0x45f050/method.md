# Function: `FUN_0045f050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45f050` |
| **Signature** | `undefined FUN_0045f050(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x45f050\n0x45f05a"]
    BB1["Block 1\n0x45f060\n0x45f073"]
    BB2["Block 2\n0x45f075\n0x45f0b0"]
    BB3["Block 3\n0x45f0b3\n0x45f0c1"]
    BB4["Block 4\n0x45f0c3\n0x45f0c8"]
    BB5["Block 5\n0x45f0cd\n0x45f143"]
    BB6["Block 6\n0x45f145\n0x45f16c"]
    BB7["Block 7\n0x45f171\n0x45f174"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45f050 | 0x45f05a | 0 | 2 |
| 1 | 0x45f060 | 0x45f073 | 1 | 2 |
| 2 | 0x45f075 | 0x45f0b0 | 1 | 1 |
| 3 | 0x45f0b3 | 0x45f0c1 | 2 | 2 |
| 4 | 0x45f0c3 | 0x45f0c8 | 1 | 1 |
| 5 | 0x45f0cd | 0x45f143 | 2 | 2 |
| 6 | 0x45f145 | 0x45f16c | 1 | 1 |
| 7 | 0x45f171 | 0x45f174 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `uStack_4` | local | 21 |
| `uStack_8` | local | 21 |
| `uStack_c` | local | 21 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x45ecd0, 8) |
| call_arg | callee: (ram, 0x572300, 8) |
| call_arg | callee: (ram, 0x411e30, 8) |
| call_arg | callee: (ram, 0x40eb70, 8) |
| call_arg | callee: (ram, 0x45e220, 8) |
| call_arg | callee: (ram, 0x45d430, 8) |
| call_arg | callee: (ram, 0x50bf00, 8) |
| call_arg | callee: (ram, 0x50ac20, 8) |
| call_arg | callee: (ram, 0x50b5d0, 8) |
| call_arg | callee: (ram, 0x50ac20, 8) |
| call_arg | callee: (ram, 0x539d50, 8) |
| call_arg | callee: (ram, 0x506e10, 8) |
| call_arg | callee: (ram, 0x506de0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x4f5b20, 8) |
| call_arg | callee: (ram, 0x507e10, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0045f050["FUN_0045f050"]
    FUN_00460500_caller["FUN_00460500"]
    FUN_00460500_caller --> FUN_0045f050
    caseD_0_caller["caseD_0"]
    caseD_0_caller --> FUN_0045f050
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_0045f050
    FUN_0053c550_caller["FUN_0053c550"]
    FUN_0053c550_caller --> FUN_0045f050
    FUN_0045ecd0_callee["FUN_0045ecd0"]
    FUN_0045f050 -->|"call"| FUN_0045ecd0_callee
    FUN_00572300_callee["FUN_00572300"]
    FUN_0045f050 -->|"call"| FUN_00572300_callee
    thunk_FUN_015678d0_callee["thunk_FUN_015678d0"]
    FUN_0045f050 -->|"call"| thunk_FUN_015678d0_callee
    FUN_0040eb70_callee["FUN_0040eb70"]
    FUN_0045f050 -->|"call"| FUN_0040eb70_callee
    FUN_0045e220_callee["FUN_0045e220"]
    FUN_0045f050 -->|"call"| FUN_0045e220_callee
    thunk_FUN_004058d5_callee["thunk_FUN_004058d5"]
    FUN_0045f050 -->|"call"| thunk_FUN_004058d5_callee
    FUN_0050bf00_callee["FUN_0050bf00"]
    FUN_0045f050 -->|"call"| FUN_0050bf00_callee
    thunk_FUN_0040116d_callee["thunk_FUN_0040116d"]
    FUN_0045f050 -->|"call"| thunk_FUN_0040116d_callee
    FUN_0050b5d0_callee["FUN_0050b5d0"]
    FUN_0045f050 -->|"call"| FUN_0050b5d0_callee
    thunk_FUN_0040116d_callee["thunk_FUN_0040116d"]
    FUN_0045f050 -->|"call"| thunk_FUN_0040116d_callee
    FUN_00539d50_callee["FUN_00539d50"]
    FUN_0045f050 -->|"call"| FUN_00539d50_callee
    FUN_00506e10_callee["FUN_00506e10"]
    FUN_0045f050 -->|"call"| FUN_00506e10_callee
    FUN_00506de0_callee["FUN_00506de0"]
    FUN_0045f050 -->|"call"| FUN_00506de0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0045f050 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0045f050 -->|"call"| FUN_0056e0d0_callee
    FUN_004f5b20_callee["FUN_004f5b20"]
    FUN_0045f050 -->|"call"| FUN_004f5b20_callee
    FUN_00507e10_callee["FUN_00507e10"]
    FUN_0045f050 -->|"call"| FUN_00507e10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00460500` | `—` | `0x460500` |
| `caseD_0` | `switchD_0045f3ca` | `0x45fff8` |
| `FUN_0053c900` | `—` | `0x53c900` |
| `FUN_0053c550` | `—` | `0x53c550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0045ecd0` | `—` | `0x45ecd0` | `0x45f060` | No | No |  |
| `FUN_00572300` | `—` | `0x572300` | `0x45f097` | No | No |  |
| `thunk_FUN_015678d0` | `—` | `0x411e30` | `0x45f0a1` | No | Yes | FUN_015678d0 |
| `FUN_0040eb70` | `—` | `0x40eb70` | `0x45f0ab` | No | No |  |
| `FUN_0045e220` | `—` | `0x45e220` | `0x45f0c3` | No | No |  |
| `thunk_FUN_004058d5` | `—` | `0x45d430` | `0x45f0c8` | No | Yes | FUN_004058d5 |
| `FUN_0050bf00` | `—` | `0x50bf00` | `0x45f0d8` | No | No |  |
| `thunk_FUN_0040116d` | `—` | `0x50ac20` | `0x45f0e6` | No | Yes | FUN_0040116d |
| `FUN_0050b5d0` | `—` | `0x50b5d0` | `0x45f0f0` | No | No |  |
| `thunk_FUN_0040116d` | `—` | `0x50ac20` | `0x45f101` | No | Yes | FUN_0040116d |
| `FUN_00539d50` | `—` | `0x539d50` | `0x45f10b` | No | No |  |
| `FUN_00506e10` | `—` | `0x506e10` | `0x45f11e` | No | No |  |
| `FUN_00506de0` | `—` | `0x506de0` | `0x45f130` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x45f139` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x45f149` | No | No |  |
| `FUN_004f5b20` | `—` | `0x4f5b20` | `0x45f159` | No | No |  |
| `FUN_00507e10` | `—` | `0x507e10` | `0x45f16c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c561` | FUN_0053c550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c94e` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460032` | switchD_0045f3ca::caseD_0 | switchD_0045f3ca | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460620` | FUN_00460500 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xa43088` | — | FUN_0045f050 | — | READ | Yes | Yes |
