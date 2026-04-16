# Function: `FUN_0067ca40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67ca40` |
| **Signature** | `undefined FUN_0067ca40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x67ca40\n0x67ca50"]
    BB1["Block 1\n0x67ca59\n0x67ca61"]
    BB2["Block 2\n0x67caa6\n0x67cab8"]
    BB3["Block 3\n0x67cafa\n0x67cb33"]
    BB4["Block 4\n0x67cb35\n0x67cb3d"]
    BB5["Block 5\n0x67caba\n0x67caf7"]
    BB6["Block 6\n0x67ca63\n0x67ca76"]
    BB7["Block 7\n0x67ca78\n0x67ca86"]
    BB8["Block 8\n0x67ca89\n0x67ca8e"]
    BB9["Block 9\n0x67cb42\n0x67cb46"]
    BB10["Block 10\n0x67ca94\n0x67caa3"]
    BB11["Block 11\n0x67ca52\n0x67ca56"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB11
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67ca40 | 0x67ca50 | 0 | 2 |
| 1 | 0x67ca59 | 0x67ca61 | 1 | 2 |
| 2 | 0x67caa6 | 0x67cab8 | 1 | 2 |
| 3 | 0x67cafa | 0x67cb33 | 1 | 2 |
| 4 | 0x67cb35 | 0x67cb3d | 1 | 1 |
| 5 | 0x67caba | 0x67caf7 | 1 | 0 |
| 6 | 0x67ca63 | 0x67ca76 | 1 | 2 |
| 7 | 0x67ca78 | 0x67ca86 | 1 | 1 |
| 8 | 0x67ca89 | 0x67ca8e | 2 | 2 |
| 9 | 0x67cb42 | 0x67cb46 | 3 | 0 |
| 10 | 0x67ca94 | 0x67caa3 | 1 | 0 |
| 11 | 0x67ca52 | 0x67ca56 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pbVar1` | local | 3 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cea80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| call_arg | callee: (ram, 0x4cea80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0067ca40["FUN_0067ca40"]
    FUN_0067faf0_caller["FUN_0067faf0"]
    FUN_0067faf0_caller --> FUN_0067ca40
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0067ca40 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0067ca40 -->|"call"| FUN_004d68b0_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_0067ca40 -->|"call"| FUN_004cebe0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0067ca40 -->|"call"| FUN_004d68b0_callee
    FUN_004cea80_callee["FUN_004cea80"]
    FUN_0067ca40 -->|"call"| FUN_004cea80_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_0067ca40 -->|"call"| FUN_004cebe0_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0067ca40 -->|"call"| FUN_004d4610_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_0067ca40 -->|"call"| FUN_004cebe0_callee
    FUN_004cea80_callee["FUN_004cea80"]
    FUN_0067ca40 -->|"call"| FUN_004cea80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0067faf0` | `—` | `0x67faf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x67ca69` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x67ca7e` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x67ca9a` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x67caab` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x67cabe` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x67caee` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x67cb0b` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x67cb2a` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x67cb3d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67fbe6` | FUN_0067faf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
