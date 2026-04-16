# Function: `FUN_0080ea40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80ea40` |
| **Signature** | `undefined FUN_0080ea40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x80ea40\n0x80ea4c"]
    BB1["Block 1\n0x80eb00\n0x80eb29"]
    BB2["Block 2\n0x80ea52\n0x80ea67"]
    BB3["Block 3\n0x80ea7d\n0x80ea83"]
    BB4["Block 4\n0x80eaaf\n0x80eaff"]
    BB5["Block 5\n0x80ea85\n0x80eaae"]
    BB6["Block 6\n0x80ea69\n0x80ea73"]
    BB7["Block 7\n0x80ea75\n0x80ea75"]
    BB8["Block 8\n0x80ea77\n0x80ea7c"]
    BB9["Block 9\n0x80ea75\n0x80ea75"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80ea40 | 0x80ea4c | 0 | 2 |
| 1 | 0x80eb00 | 0x80eb29 | 1 | 0 |
| 2 | 0x80ea52 | 0x80ea67 | 1 | 2 |
| 3 | 0x80ea7d | 0x80ea83 | 1 | 2 |
| 4 | 0x80eaaf | 0x80eaff | 1 | 0 |
| 5 | 0x80ea85 | 0x80eaae | 1 | 0 |
| 6 | 0x80ea69 | 0x80ea73 | 1 | 1 |
| 7 | 0x80ea75 | 0x80ea75 | 2 | 2 |
| 8 | 0x80ea77 | 0x80ea7c | 1 | 0 |
| 9 | 0x80ea75 | 0x80ea75 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `puVar2` | local | 3 |
| `puVar3` | local | 3 |
| `uStack_4` | local | 4 |
| `uStack_8` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0080ea40["FUN_0080ea40"]
    FUN_00804fe0_caller["FUN_00804fe0"]
    FUN_00804fe0_caller --> FUN_0080ea40
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_0080ea40 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_0080ea40 -->|"call"| FUN_00808820_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_0080ea40 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_0080ea40 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00804fe0` | `—` | `0x804fe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x80ea92` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x80eaa0` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x80eb0d` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x80eb1b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x805079` | FUN_00804fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
