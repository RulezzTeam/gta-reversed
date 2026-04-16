# Function: `FUN_005ff110`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ff110` |
| **Signature** | `undefined FUN_005ff110(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5ff110\n0x5ff142"]
    BB1["Block 1\n0x5ff144\n0x5ff155"]
    BB2["Block 2\n0x5ff157\n0x5ff167"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ff110 | 0x5ff142 | 0 | 2 |
| 1 | 0x5ff144 | 0x5ff155 | 1 | 1 |
| 2 | 0x5ff157 | 0x5ff167 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `puVar1` | local | 1 |
| `puVar2` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4b5620, 8) |
| call_arg | callee: (ram, 0x4af820, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005ff110["FUN_005ff110"]
    FUN_004b5620_callee["FUN_004b5620"]
    FUN_005ff110 -->|"call"| FUN_004b5620_callee
    FUN_004af820_callee["FUN_004af820"]
    FUN_005ff110 -->|"call"| FUN_004af820_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004b5620` | `—` | `0x4b5620` | `0x5ff12c` | No | No |  |
| `FUN_004af820` | `—` | `0x4af820` | `0x5ff14a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cac0` | — | — | DATA | No | Yes |
