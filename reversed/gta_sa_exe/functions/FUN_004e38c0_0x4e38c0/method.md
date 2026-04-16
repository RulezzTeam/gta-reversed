# Function: `FUN_004e38c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e38c0` |
| **Signature** | `undefined FUN_004e38c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x4e38c0\n0x4e38c7"]
    BB1["Block 1\n0x4e38cc\n0x4e38d9"]
    BB2["Block 2\n0x4e38df\n0x4e38e7"]
    BB3["Block 3\n0x4e38e9\n0x4e38f5"]
    BB4["Block 4\n0x4e38f7\n0x4e390e"]
    BB5["Block 5\n0x4e3910\n0x4e3927"]
    BB6["Block 6\n0x4e3929\n0x4e3930"]
    BB7["Block 7\n0x4e3932\n0x4e3939"]
    BB8["Block 8\n0x4e393b\n0x4e3944"]
    BB9["Block 9\n0x4e3946\n0x4e394d"]
    BB10["Block 10\n0x4e394f\n0x4e395d"]
    BB11["Block 11\n0x4e38db\n0x4e38de"]
    BB12["Block 12\n0x4e38c9\n0x4e38cb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e38c0 | 0x4e38c7 | 0 | 2 |
| 1 | 0x4e38cc | 0x4e38d9 | 1 | 2 |
| 2 | 0x4e38df | 0x4e38e7 | 1 | 2 |
| 3 | 0x4e38e9 | 0x4e38f5 | 1 | 2 |
| 4 | 0x4e38f7 | 0x4e390e | 1 | 2 |
| 5 | 0x4e3910 | 0x4e3927 | 1 | 2 |
| 6 | 0x4e3929 | 0x4e3930 | 1 | 2 |
| 7 | 0x4e3932 | 0x4e3939 | 1 | 2 |
| 8 | 0x4e393b | 0x4e3944 | 1 | 2 |
| 9 | 0x4e3946 | 0x4e394d | 1 | 2 |
| 10 | 0x4e394f | 0x4e395d | 1 | 0 |
| 11 | 0x4e38db | 0x4e38de | 9 | 0 |
| 12 | 0x4e38c9 | 0x4e38cb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5eff50, 8) |
| call_arg | callee: (ram, 0x4e3870, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e38c0["FUN_004e38c0"]
    FUN_0043b0f0_caller["FUN_0043b0f0"]
    FUN_0043b0f0_caller --> FUN_004e38c0
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004e38c0 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004e38c0 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004e38c0 -->|"call"| FUN_0056e210_callee
    FUN_005eff50_callee["FUN_005eff50"]
    FUN_004e38c0 -->|"call"| FUN_005eff50_callee
    FUN_004e3870_callee["FUN_004e3870"]
    FUN_004e38c0 -->|"call"| FUN_004e3870_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043b0f0` | `—` | `0x43b0f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4e38eb` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4e38f9` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4e3912` | No | No |  |
| `FUN_005eff50` | `—` | `0x5eff50` | `0x4e393d` | No | No |  |
| `FUN_004e3870` | `—` | `0x4e3870` | `0x4e3946` | No | No |  |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43b41e` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b44e` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b4ad` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b4e8` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b568` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b5bb` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b647` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b690` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b6ef` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b72a` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b788` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b7c3` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b827` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b862` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b8b9` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b8fc` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b924` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b942` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb613e6` | — | FUN_004e38c0 | — | READ | Yes | Yes |
