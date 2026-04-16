# Function: `FUN_00e3c410`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3c410` |
| **Signature** | `undefined FUN_00e3c410(void)` |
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
    BB0["Block 0\n0xe3c410\n0xe3c45b"]
    BB1["Block 1\n0xe3c45d\n0xe3c469"]
    BB2["Block 2\n0xe3c46e\n0xe3c49f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3c410 | 0xe3c45b | 0 | 2 |
| 1 | 0xe3c45d | 0xe3c469 | 1 | 1 |
| 2 | 0xe3c46e | 0xe3c49f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 8 |
| `puStack_c` | local | 8 |
| `pvStack_10` | local | 8 |
| `uStack_8` | local | 9 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0xe3c9d0, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0xe3cc80, 8) |
| call_arg | callee: (ram, 0xe3cbb0, 8) |
| call_arg | callee: (ram, 0xe3aee0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3c410["FUN_00e3c410"]
    None_callee[""]
    FUN_00e3c410 --->|"indirect"| None_callee
    FUN_00e3c9d0_callee["FUN_00e3c9d0"]
    FUN_00e3c410 -->|"call"| FUN_00e3c9d0_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_00e3c410 -->|"call"| FUN_012431c0_callee
    FUN_00e3cc80_callee["FUN_00e3cc80"]
    FUN_00e3c410 -->|"call"| FUN_00e3cc80_callee
    FUN_00e3cbb0_callee["FUN_00e3cbb0"]
    FUN_00e3c410 -->|"call"| FUN_00e3cbb0_callee
    FUN_00e3aee0_callee["FUN_00e3aee0"]
    FUN_00e3c410 -->|"call"| FUN_00e3aee0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3c44a` | Yes | No |  |
| `FUN_00e3c9d0` | `—` | `0xe3c9d0` | `0xe3c451` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0xe3c460` | No | No |  |
| `FUN_00e3cc80` | `—` | `0xe3cc80` | `0xe3c469` | No | No |  |
| `FUN_00e3cbb0` | `—` | `0xe3cbb0` | `0xe3c475` | No | No |  |
| `FUN_00e3aee0` | `—` | `0xe3aee0` | `0xe3c48a` | No | No |  |
