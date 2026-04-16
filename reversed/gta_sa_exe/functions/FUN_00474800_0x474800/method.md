# Function: `FUN_00474800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x474800` |
| **Signature** | `undefined FUN_00474800(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x474800\n0x474826"]
    BB1["Block 1\n0x47482e\n0x474842"]
    BB2["Block 2\n0x474828\n0x47482d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x474800 | 0x474826 | 0 | 2 |
| 1 | 0x47482e | 0x474842 | 1 | 0 |
| 2 | 0x474828 | 0x47482d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4d3990, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00474800["FUN_00474800"]
    FUN_005d4fd0_caller["FUN_005d4fd0"]
    FUN_005d4fd0_caller --> FUN_00474800
    None_callee[""]
    FUN_00474800 --->|"indirect"| None_callee
    FUN_004d3990_callee["FUN_004d3990"]
    FUN_00474800 -->|"call"| FUN_004d3990_callee
    None_callee[""]
    FUN_00474800 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00474800 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d4fd0` | `—` | `0x5d4fd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x474812` | Yes | No |  |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x47481c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x474833` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x47483a` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5267` | FUN_005d4fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475c26` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
