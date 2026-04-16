# Function: `FUN_00705b60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x705b60` |
| **Signature** | `undefined FUN_00705b60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x705b60\n0x705b78"]
    BB1["Block 1\n0x705b7a\n0x705b92"]
    BB2["Block 2\n0x705b94\n0x705ba4"]
    BB3["Block 3\n0x705ba6\n0x705bb9"]
    BB4["Block 4\n0x705bda\n0x705be5"]
    BB5["Block 5\n0x705bbb\n0x705bd7"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x705b60 | 0x705b78 | 0 | 2 |
| 1 | 0x705b7a | 0x705b92 | 1 | 2 |
| 2 | 0x705b94 | 0x705ba4 | 1 | 2 |
| 3 | 0x705ba6 | 0x705bb9 | 1 | 2 |
| 4 | 0x705bda | 0x705be5 | 4 | 0 |
| 5 | 0x705bbb | 0x705bd7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ee4f0, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x7f0410, 8) |
| call_arg | callee: (ram, 0x804ef0, 8) |
| call_arg | callee: (ram, 0x7fb230, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f37c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7ee3a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x705400, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00705b60["FUN_00705b60"]
    FUN_007067c0_caller["FUN_007067c0"]
    FUN_007067c0_caller --> FUN_00705b60
    FUN_00706460_caller["FUN_00706460"]
    FUN_00706460_caller --> FUN_00705b60
    FUN_007ee4f0_callee["FUN_007ee4f0"]
    FUN_00705b60 -->|"call"| FUN_007ee4f0_callee
    FUN_007f0410_callee["FUN_007f0410"]
    FUN_00705b60 -->|"call"| FUN_007f0410_callee
    FUN_00804ef0_callee["FUN_00804ef0"]
    FUN_00705b60 -->|"call"| FUN_00804ef0_callee
    FUN_007fb230_callee["FUN_007fb230"]
    FUN_00705b60 -->|"call"| FUN_007fb230_callee
    FUN_007f37c0_callee["FUN_007f37c0"]
    FUN_00705b60 -->|"call"| FUN_007f37c0_callee
    FUN_007ee3a0_callee["FUN_007ee3a0"]
    FUN_00705b60 -->|"call"| FUN_007ee3a0_callee
    FUN_00705400_callee["FUN_00705400"]
    FUN_00705b60 -->|"call"| FUN_00705400_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007067c0` | `—` | `0x7067c0` |
| `FUN_00706460` | `—` | `0x706460` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ee4f0` | `—` | `0x7ee4f0` | `0x705b6f` | No | No |  |
| `FUN_007f0410` | `—` | `0x7f0410` | `0x705b7a` | No | No |  |
| `FUN_00804ef0` | `—` | `0x804ef0` | `0x705b83` | No | No |  |
| `FUN_007fb230` | `—` | `0x7fb230` | `0x705b9a` | No | No |  |
| `FUN_007f37c0` | `—` | `0x7f37c0` | `0x705bac` | No | No |  |
| `FUN_007ee3a0` | `—` | `0x7ee3a0` | `0x705bcb` | No | No |  |
| `FUN_00705400` | `—` | `0x705400` | `0x705bdc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x706829` | FUN_007067c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706835` | FUN_007067c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7064c5` | FUN_00706460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7064fd` | FUN_00706460 | — | UNCONDITIONAL_CALL | Yes | Yes |
