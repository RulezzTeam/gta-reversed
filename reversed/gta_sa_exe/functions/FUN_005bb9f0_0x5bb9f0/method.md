# Function: `FUN_005bb9f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bb9f0` |
| **Signature** | `undefined FUN_005bb9f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5bb9f0\n0x5bba09"]
    BB1["Block 1\n0x5bba0e\n0x5bba0e"]
    BB2["Block 2\n0x5bba0e\n0x5bba0e"]
    BB3["Block 3\n0x5bba10\n0x5bba54"]
    BB4["Block 4\n0x5bba54\n0x5bba54"]
    BB5["Block 5\n0x5bba56\n0x5bba5c"]
    BB6["Block 6\n0x5bba5e\n0x5bba60"]
    BB7["Block 7\n0x5bba62\n0x5bba88"]
    BB8["Block 8\n0x5bba89\n0x5bba9e"]
    BB9["Block 9\n0x5bbaa0\n0x5bbab2"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bb9f0 | 0x5bba09 | 0 | 1 |
| 1 | 0x5bba0e | 0x5bba0e | 2 | 2 |
| 2 | 0x5bba0e | 0x5bba0e | 1 | 1 |
| 3 | 0x5bba10 | 0x5bba54 | 1 | 1 |
| 4 | 0x5bba54 | 0x5bba54 | 2 | 2 |
| 5 | 0x5bba56 | 0x5bba5c | 1 | 2 |
| 6 | 0x5bba5e | 0x5bba60 | 1 | 2 |
| 7 | 0x5bba62 | 0x5bba88 | 1 | 1 |
| 8 | 0x5bba89 | 0x5bba9e | 3 | 1 |
| 9 | 0x5bbaa0 | 0x5bbab2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `acStack_200` | local | 10 |
| `cVar1` | local | 3 |
| `iStack_204` | local | 10 |
| `iVar2` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x5387d0, 8) |
| call_arg | callee: (ram, 0x5387d0, 8) |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x5387d0, 8) |
| call_arg | callee: (ram, 0x5389b0, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x5389b0, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005bb9f0["FUN_005bb9f0"]
    FUN_00600840_caller["FUN_00600840"]
    FUN_00600840_caller --> FUN_005bb9f0
    FUN_005387d0_callee["FUN_005387d0"]
    FUN_005bb9f0 -->|"call"| FUN_005387d0_callee
    FUN_005387d0_callee["FUN_005387d0"]
    FUN_005bb9f0 -->|"call"| FUN_005387d0_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_005bb9f0 -->|"call"| thunk_FUN_008232d8_callee
    FUN_005387d0_callee["FUN_005387d0"]
    FUN_005bb9f0 -->|"call"| FUN_005387d0_callee
    FUN_005389b0_callee["FUN_005389b0"]
    FUN_005bb9f0 -->|"call"| FUN_005389b0_callee
    _sscanf_callee["_sscanf"]
    FUN_005bb9f0 -->|"call"| _sscanf_callee
    FUN_005389b0_callee["FUN_005389b0"]
    FUN_005bb9f0 -->|"call"| FUN_005389b0_callee
    _fclose_callee["_fclose"]
    FUN_005bb9f0 -->|"call"| _fclose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00600840` | `—` | `0x600840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x5bba10` | No | No |  |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x5bba1a` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x5bba2c` | No | Yes | FUN_008232d8 |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x5bba38` | No | No |  |
| `FUN_005389b0` | `—` | `0x5389b0` | `0x5bba4a` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5bba79` | No | No |  |
| `FUN_005389b0` | `—` | `0x5389b0` | `0x5bba94` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x5bbaa1` | No | Yes | _fclose |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60084c` | FUN_00600840 | — | UNCONDITIONAL_CALL | Yes | Yes |
