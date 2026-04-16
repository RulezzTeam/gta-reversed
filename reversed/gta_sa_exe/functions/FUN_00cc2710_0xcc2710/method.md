# Function: `FUN_00cc2710`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2710` |
| **Signature** | `undefined FUN_00cc2710(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0xcc2710\n0xcc272c"]
    BB1["Block 1\n0xcc2748\n0xcc2766"]
    BB2["Block 2\n0xcc2788\n0xcc27ac"]
    BB3["Block 3\n0xcc27ae\n0xcc27c1"]
    BB4["Block 4\n0xcc27cd\n0xcc27de"]
    BB5["Block 5\n0xcc27e0\n0xcc27e6"]
    BB6["Block 6\n0xcc27c3\n0xcc27cb"]
    BB7["Block 7\n0xcc2768\n0xcc2786"]
    BB8["Block 8\n0xcc272e\n0xcc2743"]
    BB9["Block 9\n0xcc27e8\n0xcc27eb"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB2
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc2710 | 0xcc272c | 0 | 2 |
| 1 | 0xcc2748 | 0xcc2766 | 1 | 2 |
| 2 | 0xcc2788 | 0xcc27ac | 2 | 2 |
| 3 | 0xcc27ae | 0xcc27c1 | 1 | 2 |
| 4 | 0xcc27cd | 0xcc27de | 2 | 2 |
| 5 | 0xcc27e0 | 0xcc27e6 | 1 | 1 |
| 6 | 0xcc27c3 | 0xcc27cb | 1 | 1 |
| 7 | 0xcc2768 | 0xcc2786 | 1 | 1 |
| 8 | 0xcc272e | 0xcc2743 | 1 | 1 |
| 9 | 0xcc27e8 | 0xcc27eb | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 2 |
| `in_ECX` | local | 1 |
| `pcVar1` | local | 4 |
| `piVar2` | local | 3 |
| `puVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcc09f0, 8) |
| call_arg | callee: (ram, 0x113f660, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0xcc09f0, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0xcc25e0, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0xcc09f0, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0xcc09f0, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc2710["FUN_00cc2710"]
    FUN_00cc22c0_caller["FUN_00cc22c0"]
    FUN_00cc22c0_caller --> FUN_00cc2710
    FUN_00cc09f0_callee["FUN_00cc09f0"]
    FUN_00cc2710 -->|"call"| FUN_00cc09f0_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_00cc2710 -->|"call"| FUN_0113f660_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_00cc2710 -->|"call"| FUN_0113f1c0_callee
    FUN_00cc09f0_callee["FUN_00cc09f0"]
    FUN_00cc2710 -->|"call"| FUN_00cc09f0_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_00cc2710 -->|"call"| FUN_0113f1c0_callee
    FUN_00cc25e0_callee["FUN_00cc25e0"]
    FUN_00cc2710 -->|"call"| FUN_00cc25e0_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_00cc2710 -->|"call"| FUN_0113f420_callee
    FUN_00cc09f0_callee["FUN_00cc09f0"]
    FUN_00cc2710 -->|"call"| FUN_00cc09f0_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_00cc2710 -->|"call"| FUN_0113f1c0_callee
    FUN_00cc09f0_callee["FUN_00cc09f0"]
    FUN_00cc2710 -->|"call"| FUN_00cc09f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc22c0` | `—` | `0xcc22c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cc09f0` | `—` | `0xcc09f0` | `0xcc271f` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0xcc2734` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc274e` | No | No |  |
| `FUN_00cc09f0` | `—` | `0xcc09f0` | `0xcc2759` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc276e` | No | No |  |
| `FUN_00cc25e0` | `—` | `0xcc25e0` | `0xcc2779` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc278e` | No | No |  |
| `FUN_00cc09f0` | `—` | `0xcc09f0` | `0xcc279f` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc27b2` | No | No |  |
| `FUN_00cc09f0` | `—` | `0xcc09f0` | `0xcc27d1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc22ca` | FUN_00cc22c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
