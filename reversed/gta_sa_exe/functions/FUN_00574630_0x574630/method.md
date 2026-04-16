# Function: `FUN_00574630`

| Property | Value |
| -------- | ----- |
| **Address** | `0x574630` |
| **Signature** | `undefined FUN_00574630(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x574630\n0x57463b"]
    BB1["Block 1\n0x574641\n0x574660"]
    BB2["Block 2\n0x574665\n0x574670"]
    BB3["Block 3\n0x574672\n0x57468d"]
    BB4["Block 4\n0x574692\n0x57469d"]
    BB5["Block 5\n0x57469f\n0x5746ba"]
    BB6["Block 6\n0x5746c0\n0x5746cb"]
    BB7["Block 7\n0x5746cd\n0x5746df"]
    BB8["Block 8\n0x5746e0\n0x5746e1"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x574630 | 0x57463b | 0 | 2 |
| 1 | 0x574641 | 0x574660 | 1 | 1 |
| 2 | 0x574665 | 0x574670 | 2 | 2 |
| 3 | 0x574672 | 0x57468d | 1 | 1 |
| 4 | 0x574692 | 0x57469d | 2 | 2 |
| 5 | 0x57469f | 0x5746ba | 1 | 1 |
| 6 | 0x5746c0 | 0x5746cb | 2 | 2 |
| 7 | 0x5746cd | 0x5746df | 1 | 1 |
| 8 | 0x5746e0 | 0x5746e1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 9 |
| `in_ECX` | local | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5730a0, 8) |
| call_arg | callee: (ram, 0x731850, 8) |
| call_arg | callee: (ram, 0x727240, 8) |
| call_arg | callee: (ram, 0x731e90, 8) |
| call_arg | callee: (ram, 0x731850, 8) |
| call_arg | callee: (ram, 0x727240, 8) |
| call_arg | callee: (ram, 0x731e90, 8) |
| call_arg | callee: (ram, 0x731850, 8) |
| call_arg | callee: (ram, 0x727240, 8) |
| call_arg | callee: (ram, 0x731e90, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00574630["FUN_00574630"]
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_00574630
    FUN_00579440_caller["FUN_00579440"]
    FUN_00579440_caller --> FUN_00574630
    FUN_0053c550_caller["FUN_0053c550"]
    FUN_0053c550_caller --> FUN_00574630
    FUN_00576b70_caller["FUN_00576b70"]
    FUN_00576b70_caller --> FUN_00574630
    FUN_005730a0_callee["FUN_005730a0"]
    FUN_00574630 -->|"call"| FUN_005730a0_callee
    FUN_00731850_callee["FUN_00731850"]
    FUN_00574630 -->|"call"| FUN_00731850_callee
    FUN_00727240_callee["FUN_00727240"]
    FUN_00574630 -->|"call"| FUN_00727240_callee
    FUN_00731e90_callee["FUN_00731e90"]
    FUN_00574630 -->|"call"| FUN_00731e90_callee
    FUN_00731850_callee["FUN_00731850"]
    FUN_00574630 -->|"call"| FUN_00731850_callee
    FUN_00727240_callee["FUN_00727240"]
    FUN_00574630 -->|"call"| FUN_00727240_callee
    FUN_00731e90_callee["FUN_00731e90"]
    FUN_00574630 -->|"call"| FUN_00731e90_callee
    FUN_00731850_callee["FUN_00731850"]
    FUN_00574630 -->|"call"| FUN_00731850_callee
    FUN_00727240_callee["FUN_00727240"]
    FUN_00574630 -->|"call"| FUN_00727240_callee
    FUN_00731e90_callee["FUN_00731e90"]
    FUN_00574630 -->|"call"| FUN_00731e90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00748710` | `—` | `0x748710` |
| `FUN_00579440` | `—` | `0x579440` |
| `FUN_0053c550` | `—` | `0x53c550` |
| `FUN_00576b70` | `—` | `0x576b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005730a0` | `—` | `0x5730a0` | `0x574646` | No | No |  |
| `FUN_00731850` | `—` | `0x731850` | `0x574650` | No | No |  |
| `FUN_00727240` | `—` | `0x727240` | `0x574667` | No | No |  |
| `FUN_00731e90` | `—` | `0x731e90` | `0x574673` | No | No |  |
| `FUN_00731850` | `—` | `0x731850` | `0x57467d` | No | No |  |
| `FUN_00727240` | `—` | `0x727240` | `0x574694` | No | No |  |
| `FUN_00731e90` | `—` | `0x731e90` | `0x5746a0` | No | No |  |
| `FUN_00731850` | `—` | `0x731850` | `0x5746aa` | No | No |  |
| `FUN_00727240` | `—` | `0x727240` | `0x5746c2` | No | No |  |
| `FUN_00731e90` | `—` | `0x731e90` | `0x5746ce` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x748de0` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c5ee` | FUN_0053c550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576d0e` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579465` | FUN_00579440 | — | UNCONDITIONAL_CALL | Yes | Yes |
