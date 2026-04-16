# Function: `FUN_00643f90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x643f90` |
| **Signature** | `undefined FUN_00643f90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x643f90\n0x643fa3"]
    BB1["Block 1\n0x643fdd\n0x643fe2"]
    BB2["Block 2\n0x643fe4\n0x643ff7"]
    BB3["Block 3\n0x643fa5\n0x643fa8"]
    BB4["Block 4\n0x643fc7\n0x643fda"]
    BB5["Block 5\n0x643faa\n0x643faf"]
    BB6["Block 6\n0x643ffa\n0x643ffe"]
    BB7["Block 7\n0x643fb1\n0x643fc4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x643f90 | 0x643fa3 | 0 | 2 |
| 1 | 0x643fdd | 0x643fe2 | 1 | 2 |
| 2 | 0x643fe4 | 0x643ff7 | 1 | 0 |
| 3 | 0x643fa5 | 0x643fa8 | 1 | 2 |
| 4 | 0x643fc7 | 0x643fda | 1 | 0 |
| 5 | 0x643faa | 0x643faf | 1 | 2 |
| 6 | 0x643ffa | 0x643ffe | 1 | 0 |
| 7 | 0x643fb1 | 0x643fc4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x640be0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x640be0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x640be0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00643f90["FUN_00643f90"]
    None_callee[""]
    FUN_00643f90 --->|"indirect"| None_callee
    FUN_00640be0_callee["FUN_00640be0"]
    FUN_00643f90 -->|"call"| FUN_00640be0_callee
    FUN_00640be0_callee["FUN_00640be0"]
    FUN_00643f90 -->|"call"| FUN_00640be0_callee
    FUN_00640be0_callee["FUN_00640be0"]
    FUN_00643f90 -->|"call"| FUN_00640be0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x643f9b` | Yes | No |  |
| `FUN_00640be0` | `—` | `0x640be0` | `0x643fbd` | No | No |  |
| `FUN_00640be0` | `—` | `0x640be0` | `0x643fd3` | No | No |  |
| `FUN_00640be0` | `—` | `0x640be0` | `0x643ff0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e7c4` | — | — | DATA | No | Yes |
