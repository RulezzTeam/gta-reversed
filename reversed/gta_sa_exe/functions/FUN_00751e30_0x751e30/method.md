# Function: `FUN_00751e30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x751e30` |
| **Signature** | `uint FUN_00751e30(uint param_1, undefined4 param_2)` |
| **Return Type** | `uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | uint | stack[4] |
| 1 | param_2 | undefined4 | stack[8] |

## Local Variables

| Name | Type | Storage |
| --- | --- | --- |
| local_4 | undefined4 | stack[-4] |
| local_8 | undefined4 | stack[-8] |
| local_c | undefined4 | stack[-12] |
| local_10 | undefined4 | stack[-16] |
| local_14 | undefined4 | stack[-20] |
| local_18 | undefined4 | stack[-24] |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x751e30\n0x751e63"]
    BB1["Block 1\n0x751e6b\n0x751e84"]
    BB2["Block 2\n0x751e8c\n0x751ed4"]
    BB3["Block 3\n0x751edc\n0x751ef6"]
    BB4["Block 4\n0x751ed6\n0x751edb"]
    BB5["Block 5\n0x751e86\n0x751e8b"]
    BB6["Block 6\n0x751e65\n0x751e6a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x751e30 | 0x751e63 | 0 | 2 |
| 1 | 0x751e6b | 0x751e84 | 1 | 2 |
| 2 | 0x751e8c | 0x751ed4 | 1 | 2 |
| 3 | 0x751edc | 0x751ef6 | 1 | 0 |
| 4 | 0x751ed6 | 0x751edb | 1 | 0 |
| 5 | 0x751e86 | 0x751e8b | 1 | 0 |
| 6 | 0x751e65 | 0x751e6a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `local_10` | local | 3 |
| `local_14` | local | 3 |
| `local_18` | local | 3 |
| `local_4` | local | 3 |
| `local_8` | local | 3 |
| `local_c` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x808b00, 8) |
| call_arg | callee: (ram, 0x7ed270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ed270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ecb30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x808b40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00751e30["FUN_00751e30"]
    FUN_0074aea0_caller["FUN_0074aea0"]
    FUN_0074aea0_caller --> FUN_00751e30
    FUN_00808b00_callee["FUN_00808b00"]
    FUN_00751e30 -->|"call"| FUN_00808b00_callee
    FUN_007ed270_callee["FUN_007ed270"]
    FUN_00751e30 -->|"call"| FUN_007ed270_callee
    FUN_007ed270_callee["FUN_007ed270"]
    FUN_00751e30 -->|"call"| FUN_007ed270_callee
    FUN_007ecb30_callee["FUN_007ecb30"]
    FUN_00751e30 -->|"call"| FUN_007ecb30_callee
    FUN_00808b40_callee["FUN_00808b40"]
    FUN_00751e30 -->|"call"| FUN_00808b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074aea0` | `—` | `0x74aea0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00808b00` | `—` | `0x808b00` | `0x751e3f` | No | No |  |
| `FUN_007ed270` | `—` | `0x7ed270` | `0x751e59` | No | No |  |
| `FUN_007ed270` | `—` | `0x7ed270` | `0x751e7a` | No | No |  |
| `FUN_007ecb30` | `—` | `0x7ecb30` | `0x751eca` | No | No |  |
| `FUN_00808b40` | `—` | `0x808b40` | `0x751ee3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74aefa` | FUN_0074aea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
