# Function: `FUN_0078572c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78572c` |
| **Signature** | `undefined FUN_0078572c(void)` |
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
    BB0["Block 0\n0x78572c\n0x785732"]
    BB1["Block 1\n0x78573e\n0x7857c0"]
    BB2["Block 2\n0x785734\n0x785739"]
    BB3["Block 3\n0x7857c2\n0x7857c2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78572c | 0x785732 | 0 | 2 |
| 1 | 0x78573e | 0x7857c0 | 1 | 1 |
| 2 | 0x785734 | 0x785739 | 1 | 1 |
| 3 | 0x7857c2 | 0x7857c2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000b4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0078572c["FUN_0078572c"]
    FUN_007a4be2_caller["FUN_007a4be2"]
    FUN_007a4be2_caller --> FUN_0078572c
    FUN_00789ba9_caller["FUN_00789ba9"]
    FUN_00789ba9_caller --> FUN_0078572c
    FUN_007a2caa_caller["FUN_007a2caa"]
    FUN_007a2caa_caller --> FUN_0078572c
    FUN_0077c8d2_caller["FUN_0077c8d2"]
    FUN_0077c8d2_caller --> FUN_0078572c
    FUN_0079e025_caller["FUN_0079e025"]
    FUN_0079e025_caller --> FUN_0078572c
    FUN_007a316c_caller["FUN_007a316c"]
    FUN_007a316c_caller --> FUN_0078572c
    FUN_0079fb55_caller["FUN_0079fb55"]
    FUN_0079fb55_caller --> FUN_0078572c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a4be2` | `—` | `0x7a4be2` |
| `FUN_00789ba9` | `—` | `0x789ba9` |
| `FUN_007a2caa` | `—` | `0x7a2caa` |
| `FUN_0077c8d2` | `—` | `0x77c8d2` |
| `FUN_0079e025` | `—` | `0x79e025` |
| `FUN_007a316c` | `—` | `0x7a316c` |
| `FUN_0079fb55` | `—` | `0x79fb55` |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79fe33` | FUN_0079fb55 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ffa6` | FUN_0079fb55 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a301b` | FUN_007a2caa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3086` | FUN_007a2caa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3569` | FUN_007a316c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3591` | FUN_007a316c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e28a` | FUN_0079e025 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4d6b` | FUN_007a4be2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77dd0e` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789de2` | FUN_00789ba9 | — | UNCONDITIONAL_CALL | Yes | Yes |
