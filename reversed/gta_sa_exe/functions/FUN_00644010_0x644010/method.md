# Function: `FUN_00644010`

| Property | Value |
| -------- | ----- |
| **Address** | `0x644010` |
| **Signature** | `undefined FUN_00644010(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x644010\n0x644018"]
    BB1["Block 1\n0x644020\n0x644030"]
    BB2["Block 2\n0x644040\n0x64404b"]
    BB3["Block 3\n0x644032\n0x64403d"]
    BB4["Block 4\n0x64401a\n0x64401d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x644010 | 0x644018 | 0 | 2 |
| 1 | 0x644020 | 0x644030 | 1 | 2 |
| 2 | 0x644040 | 0x64404b | 1 | 0 |
| 3 | 0x644032 | 0x64403d | 1 | 0 |
| 4 | 0x64401a | 0x64401d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x63b500, 8) |
| call_arg | callee: (ram, 0x640be0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x640be0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00644010["FUN_00644010"]
    FUN_0063b500_callee["FUN_0063b500"]
    FUN_00644010 -->|"call"| FUN_0063b500_callee
    FUN_00640be0_callee["FUN_00640be0"]
    FUN_00644010 -->|"call"| FUN_00640be0_callee
    FUN_00640be0_callee["FUN_00640be0"]
    FUN_00644010 -->|"call"| FUN_00640be0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0063b500` | `—` | `0x63b500` | `0x644022` | No | No |  |
| `FUN_00640be0` | `—` | `0x640be0` | `0x644037` | No | No |  |
| `FUN_00640be0` | `—` | `0x640be0` | `0x644045` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e7c8` | — | — | DATA | No | Yes |
