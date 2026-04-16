# Function: `FUN_00587fb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x587fb0` |
| **Signature** | `undefined FUN_00587fb0(void)` |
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
    BB0["Block 0\n0x587fb0\n0x587fcc"]
    BB1["Block 1\n0x587fd1\n0x587fd6"]
    BB2["Block 2\n0x587fd8\n0x587fdd"]
    BB3["Block 3\n0x587fdf\n0x587fef"]
    BB4["Block 4\n0x587ff2\n0x587ffe"]
    BB5["Block 5\n0x588000\n0x58800c"]
    BB6["Block 6\n0x588010\n0x58803b"]
    BB7["Block 7\n0x58803d\n0x588041"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x587fb0 | 0x587fcc | 0 | 1 |
| 1 | 0x587fd1 | 0x587fd6 | 2 | 2 |
| 2 | 0x587fd8 | 0x587fdd | 1 | 2 |
| 3 | 0x587fdf | 0x587fef | 1 | 1 |
| 4 | 0x587ff2 | 0x587ffe | 3 | 2 |
| 5 | 0x588000 | 0x58800c | 1 | 1 |
| 6 | 0x588010 | 0x58803b | 2 | 2 |
| 7 | 0x58803d | 0x588041 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `puVar1` | local | 3 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000074, 4) |
| global_write | addr: (unique, 0x10000078, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x1000007c, 4) |
| global_write | addr: (unique, 0x10000080, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x731850, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00587fb0["FUN_00587fb0"]
    FUN_005d53c0_caller["FUN_005d53c0"]
    FUN_005d53c0_caller --> FUN_00587fb0
    FUN_005ba1a0_caller["FUN_005ba1a0"]
    FUN_005ba1a0_caller --> FUN_00587fb0
    FUN_0053bcf0_caller["FUN_0053bcf0"]
    FUN_0053bcf0_caller --> FUN_00587fb0
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_00587fb0 -->|"call"| FUN_00821bb5_callee
    FUN_00731850_callee["FUN_00731850"]
    FUN_00587fb0 -->|"call"| FUN_00731850_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d53c0` | `—` | `0x5d53c0` |
| `FUN_005ba1a0` | `—` | `0x5ba1a0` |
| `FUN_0053bcf0` | `—` | `0x53bcf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x58801b` | No | No |  |
| `FUN_00731850` | `—` | `0x731850` | `0x588025` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bd56` | FUN_0053bcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d53c3` | FUN_005d53c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba2c5` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
