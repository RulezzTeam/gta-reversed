# Function: `__unlock_file`

| Property | Value |
| -------- | ----- |
| **Address** | `0x823ff4` |
| **Signature** | `void __unlock_file(FILE * _File)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __unlock_file

Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _File | FILE * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x823ff4\n0x823fff"]
    BB1["Block 1\n0x824001\n0x824006"]
    BB2["Block 2\n0x824018\n0x824022"]
    BB3["Block 3\n0x824008\n0x824017"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x823ff4 | 0x823fff | 0 | 2 |
| 1 | 0x824001 | 0x824006 | 1 | 2 |
| 2 | 0x824018 | 0x824022 | 2 | 0 |
| 3 | 0x824008 | 0x824017 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _File | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82ad12, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x8580e8, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __unlock_file["__unlock_file"]
    FUN_00823ecc_caller["FUN_00823ecc"]
    FUN_00823ecc_caller --> __unlock_file
    FUN_008231d4_caller["FUN_008231d4"]
    FUN_008231d4_caller --> __unlock_file
    FUN_00823563_caller["FUN_00823563"]
    FUN_00823563_caller --> __unlock_file
    FUN_0082631f_caller["FUN_0082631f"]
    FUN_0082631f_caller --> __unlock_file
    FUN_0082378e_caller["FUN_0082378e"]
    FUN_0082378e_caller --> __unlock_file
    FUN_00823a84_caller["FUN_00823a84"]
    FUN_00823a84_caller --> __unlock_file
    FUN_008236b6_caller["FUN_008236b6"]
    FUN_008236b6_caller --> __unlock_file
    FUN_00826298_caller["FUN_00826298"]
    FUN_00826298_caller --> __unlock_file
    FUN_008232ce_caller["FUN_008232ce"]
    FUN_008232ce_caller --> __unlock_file
    FUN_00823816_caller["FUN_00823816"]
    FUN_00823816_caller --> __unlock_file
    FUN_0082ad12_callee["FUN_0082ad12"]
    __unlock_file -->|"call"| FUN_0082ad12_callee
    None_callee[""]
    __unlock_file -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00823ecc` | `—` | `0x823ecc` |
| `FUN_008231d4` | `—` | `0x8231d4` |
| `FUN_00823563` | `—` | `0x823563` |
| `FUN_0082631f` | `—` | `0x82631f` |
| `FUN_0082378e` | `—` | `0x82378e` |
| `FUN_00823a84` | `—` | `0x823a84` |
| `FUN_008236b6` | `—` | `0x8236b6` |
| `FUN_00826298` | `—` | `0x826298` |
| `FUN_008232ce` | `—` | `0x8232ce` |
| `FUN_00823816` | `—` | `0x823816` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0082ad12` | `—` | `0x82ad12` | `0x824011` | No | No |  |
| `0x8580e8` | `—` | `0x8580e8` | `0x82401c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8231d5` | FUN_008231d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8232d1` | FUN_008232ce | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823566` | FUN_00823563 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823791` | FUN_0082378e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823817` | FUN_00823816 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8236b9` | FUN_008236b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823a87` | FUN_00823a84 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823ecf` | FUN_00823ecc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82629b` | FUN_00826298 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x826322` | FUN_0082631f | — | UNCONDITIONAL_CALL | Yes | Yes |
