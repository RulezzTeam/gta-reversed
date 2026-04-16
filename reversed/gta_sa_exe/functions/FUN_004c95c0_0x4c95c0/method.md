# Function: `FUN_004c95c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c95c0` |
| **Signature** | `undefined FUN_004c95c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4c95c0\n0x4c95f2"]
    BB1["Block 1\n0x4c95fd\n0x4c95fd"]
    BB2["Block 2\n0x4c95f4\n0x4c95fb"]
    BB3["Block 3\n0x4c95ff\n0x4c9674"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c95c0 | 0x4c95f2 | 0 | 2 |
| 1 | 0x4c95fd | 0x4c95fd | 1 | 1 |
| 2 | 0x4c95f4 | 0x4c95fb | 1 | 1 |
| 3 | 0x4c95ff | 0x4c9674 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 11 |
| `pvStack_c` | local | 11 |
| `pvVar1` | local | 1 |
| `uStack_4` | local | 12 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c94c0, 8) |
| call_arg | callee: (ram, 0x4c8d60, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4c4f70, 8) |
| call_arg | callee: (ram, 0x4c7b10, 8) |
| call_arg | callee: (ram, 0x4c5460, 8) |
| call_arg | callee: (ram, 0x4c8900, 8) |
| call_arg | callee: (ram, 0x4c8e60, 8) |
| call_arg | callee: (ram, 0x4c8bd0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4c9450, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c95c0["FUN_004c95c0"]
    FUN_004c94c0_callee["FUN_004c94c0"]
    FUN_004c95c0 -->|"call"| FUN_004c94c0_callee
    FUN_004c8d60_callee["FUN_004c8d60"]
    FUN_004c95c0 -->|"call"| FUN_004c8d60_callee
    FUN_004c4f70_callee["FUN_004c4f70"]
    FUN_004c95c0 -->|"call"| FUN_004c4f70_callee
    FUN_004c7b10_callee["FUN_004c7b10"]
    FUN_004c95c0 -->|"call"| FUN_004c7b10_callee
    FUN_004c5460_callee["FUN_004c5460"]
    FUN_004c95c0 -->|"call"| FUN_004c5460_callee
    FUN_004c8900_callee["FUN_004c8900"]
    FUN_004c95c0 -->|"call"| FUN_004c8900_callee
    FUN_004c8e60_callee["FUN_004c8e60"]
    FUN_004c95c0 -->|"call"| FUN_004c8e60_callee
    FUN_004c8bd0_callee["FUN_004c8bd0"]
    FUN_004c95c0 -->|"call"| FUN_004c8bd0_callee
    FUN_004c9450_callee["FUN_004c9450"]
    FUN_004c95c0 -->|"call"| FUN_004c9450_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c94c0` | `—` | `0x4c94c0` | `0x4c95df` | No | No |  |
| `FUN_004c8d60` | `—` | `0x4c8d60` | `0x4c95f6` | No | No |  |
| `FUN_004c4f70` | `—` | `0x4c4f70` | `0x4c9611` | No | No |  |
| `FUN_004c7b10` | `—` | `0x4c7b10` | `0x4c9618` | No | No |  |
| `FUN_004c5460` | `—` | `0x4c5460` | `0x4c962a` | No | No |  |
| `FUN_004c8900` | `—` | `0x4c8900` | `0x4c9631` | No | No |  |
| `FUN_004c8e60` | `—` | `0x4c8e60` | `0x4c9638` | No | No |  |
| `FUN_004c8bd0` | `—` | `0x4c8bd0` | `0x4c963f` | No | No |  |
| `FUN_004c9450` | `—` | `0x4c9450` | `0x4c9660` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85c608` | — | — | DATA | No | Yes |
