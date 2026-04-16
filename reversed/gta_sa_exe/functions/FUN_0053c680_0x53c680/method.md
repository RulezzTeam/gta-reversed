# Function: `FUN_0053c680`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53c680` |
| **Signature** | `undefined FUN_0053c680(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x53c680\n0x53c6b5"]
    BB1["Block 1\n0x53c6b7\n0x53c6cf"]
    BB2["Block 2\n0x53c6d1\n0x53c6d6"]
    BB3["Block 3\n0x53c6db\n0x53c6f5"]
    BB4["Block 4\n0x53c6fb\n0x53c715"]
    BB5["Block 5\n0x53c71e\n0x53c71f"]
    BB6["Block 6\n0x53c724\n0x53c735"]
    BB7["Block 7\n0x53c73e\n0x53c73e"]
    BB8["Block 8\n0x53c737\n0x53c73c"]
    BB9["Block 9\n0x53c743\n0x53c749"]
    BB10["Block 10\n0x53c74b\n0x53c783"]
    BB11["Block 11\n0x53c717\n0x53c71c"]
    BB12["Block 12\n0x53c784\n0x53c809"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB6
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53c680 | 0x53c6b5 | 0 | 2 |
| 1 | 0x53c6b7 | 0x53c6cf | 1 | 2 |
| 2 | 0x53c6d1 | 0x53c6d6 | 1 | 1 |
| 3 | 0x53c6db | 0x53c6f5 | 3 | 2 |
| 4 | 0x53c6fb | 0x53c715 | 1 | 2 |
| 5 | 0x53c71e | 0x53c71f | 1 | 1 |
| 6 | 0x53c724 | 0x53c735 | 2 | 2 |
| 7 | 0x53c73e | 0x53c73e | 1 | 1 |
| 8 | 0x53c737 | 0x53c73c | 1 | 1 |
| 9 | 0x53c743 | 0x53c749 | 2 | 2 |
| 10 | 0x53c74b | 0x53c783 | 1 | 1 |
| 11 | 0x53c717 | 0x53c71c | 1 | 1 |
| 12 | 0x53c784 | 0x53c809 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `acStack_5` | local | 16 |
| `cVar1` | local | 1 |
| `iVar2` | local | 3 |
| `pcVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x5617e0, 8) |
| call_arg | callee: (ram, 0x579330, 8) |
| call_arg | callee: (ram, 0x619000, 8) |
| call_arg | callee: (ram, 0x4093b0, 8) |
| call_arg | callee: (ram, 0x53bcf0, 8) |
| call_arg | callee: (ram, 0x5601f0, 8) |
| call_arg | callee: (ram, 0x742ab0, 8) |
| call_arg | callee: (ram, 0x6cad90, 8) |
| call_arg | callee: (ram, 0x618e70, 8) |
| call_arg | callee: (ram, 0x5d17b0, 8) |
| call_arg | callee: (ram, 0x6f7440, 8) |
| call_arg | callee: (ram, 0x746870, 8) |
| call_arg | callee: (ram, 0x579330, 8) |
| call_arg | callee: (ram, 0x50bf00, 8) |
| call_arg | callee: (ram, 0x53c550, 8) |
| call_arg | callee: (ram, 0x561aa0, 8) |
| call_arg | callee: (ram, 0x5617e0, 8) |
| call_arg | callee: (ram, 0x53bcf0, 8) |
| call_arg | callee: (ram, 0x411e30, 8) |
| call_arg | callee: (ram, 0x561b10, 8) |
| call_arg | callee: (ram, 0x507c30, 8) |
| call_arg | callee: (ram, 0x506db0, 8) |
| call_arg | callee: (ram, 0x506de0, 8) |
| call_arg | callee: (ram, 0x506e10, 8) |
| call_arg | callee: (ram, 0x506f90, 8) |
| call_arg | callee: (ram, 0x506f80, 8) |
| call_arg | callee: (ram, 0x506fc0, 8) |
| call_arg | callee: (ram, 0x730ac0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0053c680["FUN_0053c680"]
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_0053c680
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0053c680 -->|"call"| FUN_007170c0_callee
    FUN_005617e0_callee["FUN_005617e0"]
    FUN_0053c680 -->|"call"| FUN_005617e0_callee
    FUN_00579330_callee["FUN_00579330"]
    FUN_0053c680 -->|"call"| FUN_00579330_callee
    FUN_00619000_callee["FUN_00619000"]
    FUN_0053c680 -->|"call"| FUN_00619000_callee
    FUN_004093b0_callee["FUN_004093b0"]
    FUN_0053c680 -->|"call"| FUN_004093b0_callee
    FUN_0053bcf0_callee["FUN_0053bcf0"]
    FUN_0053c680 -->|"call"| FUN_0053bcf0_callee
    FUN_005601f0_callee["FUN_005601f0"]
    FUN_0053c680 -->|"call"| FUN_005601f0_callee
    FUN_00742ab0_callee["FUN_00742ab0"]
    FUN_0053c680 -->|"call"| FUN_00742ab0_callee
    FUN_006cad90_callee["FUN_006cad90"]
    FUN_0053c680 -->|"call"| FUN_006cad90_callee
    FUN_00618e70_callee["FUN_00618e70"]
    FUN_0053c680 -->|"call"| FUN_00618e70_callee
    FUN_005d17b0_callee["FUN_005d17b0"]
    FUN_0053c680 -->|"call"| FUN_005d17b0_callee
    FUN_006f7440_callee["FUN_006f7440"]
    FUN_0053c680 -->|"call"| FUN_006f7440_callee
    FUN_00746870_callee["FUN_00746870"]
    FUN_0053c680 -->|"call"| FUN_00746870_callee
    FUN_00579330_callee["FUN_00579330"]
    FUN_0053c680 -->|"call"| FUN_00579330_callee
    FUN_0050bf00_callee["FUN_0050bf00"]
    FUN_0053c680 -->|"call"| FUN_0050bf00_callee
    FUN_0053c550_callee["FUN_0053c550"]
    FUN_0053c680 -->|"call"| FUN_0053c550_callee
    FUN_00561aa0_callee["FUN_00561aa0"]
    FUN_0053c680 -->|"call"| FUN_00561aa0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00748710` | `—` | `0x748710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x53c69c` | No | No |  |
| `FUN_005617e0` | `—` | `0x5617e0` | `0x53c6a1` | No | No |  |
| `FUN_00579330` | `—` | `0x579330` | `0x53c6c4` | No | No |  |
| `FUN_00619000` | `—` | `0x619000` | `0x53c6d1` | No | No |  |
| `FUN_004093b0` | `—` | `0x4093b0` | `0x53c6d6` | No | No |  |
| `FUN_0053bcf0` | `—` | `0x53bcf0` | `0x53c6db` | No | No |  |
| `FUN_005601f0` | `—` | `0x5601f0` | `0x53c6e0` | No | No |  |
| `FUN_00742ab0` | `—` | `0x742ab0` | `0x53c6e5` | No | No |  |
| `FUN_006cad90` | `—` | `0x6cad90` | `0x53c6ea` | No | No |  |
| `FUN_00618e70` | `—` | `0x618e70` | `0x53c701` | No | No |  |
| `FUN_005d17b0` | `—` | `0x5d17b0` | `0x53c70b` | No | No |  |
| `FUN_006f7440` | `—` | `0x6f7440` | `0x53c717` | No | No |  |
| `FUN_00746870` | `—` | `0x746870` | `0x53c724` | No | No |  |
| `FUN_00579330` | `—` | `0x579330` | `0x53c743` | No | No |  |
| `FUN_0050bf00` | `—` | `0x50bf00` | `0x53c753` | No | No |  |
| `FUN_0053c550` | `—` | `0x53c550` | `0x53c758` | No | No |  |
| `FUN_00561aa0` | `—` | `0x561aa0` | `0x53c75d` | No | No |  |
| `FUN_005617e0` | `—` | `0x5617e0` | `0x53c762` | No | No |  |
| `FUN_0053bcf0` | `—` | `0x53bcf0` | `0x53c76d` | No | No |  |
| `thunk_FUN_015678d0` | `—` | `0x411e30` | `0x53c77e` | No | Yes | FUN_015678d0 |
| `FUN_00561b10` | `—` | `0x561b10` | `0x53c784` | No | No |  |
| `FUN_00507c30` | `—` | `0x507c30` | `0x53c78e` | No | No |  |
| `FUN_00506db0` | `—` | `0x506db0` | `0x53c798` | No | No |  |
| `FUN_00506de0` | `—` | `0x506de0` | `0x53c7ab` | No | No |  |
| `FUN_00506e10` | `—` | `0x506e10` | `0x53c7be` | No | No |  |
| `FUN_00506f90` | `—` | `0x506f90` | `0x53c7d0` | No | No |  |
| `FUN_00506f80` | `—` | `0x506f80` | `0x53c7e3` | No | No |  |
| `FUN_00506fc0` | `—` | `0x506fc0` | `0x53c7f6` | No | No |  |
| `FUN_00730ac0` | `—` | `0x730ac0` | `0x53c7fd` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x748e09` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748e48` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
