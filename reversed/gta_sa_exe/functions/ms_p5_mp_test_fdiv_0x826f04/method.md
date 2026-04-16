# Function: `__ms_p5_mp_test_fdiv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x826f04` |
| **Signature** | `undefined __ms_p5_mp_test_fdiv(void)` |
| **Return Type** | `undefined` |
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
 __ms_p5_mp_test_fdiv

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x826f04\n0x826f11"]
    BB1["Block 1\n0x826f13\n0x826f21"]
    BB2["Block 2\n0x826f28\n0x826f28"]
    BB3["Block 3\n0x826f23\n0x826f27"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x826f04 | 0x826f11 | 0 | 2 |
| 1 | 0x826f13 | 0x826f21 | 1 | 2 |
| 2 | 0x826f28 | 0x826f28 | 2 | 0 |
| 3 | 0x826f23 | 0x826f27 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `hModule` | local | 1 |
| `pFVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858068, 8) |
| call_arg | callee: (ram, 0x85806c, 8) |
| call_arg | callee: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x826ec4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    __ms_p5_mp_test_fdiv["__ms_p5_mp_test_fdiv"]
    FUN_00821397_caller["FUN_00821397"]
    FUN_00821397_caller --> __ms_p5_mp_test_fdiv
    None_callee[""]
    __ms_p5_mp_test_fdiv -->|"call"| None_callee
    None_callee[""]
    __ms_p5_mp_test_fdiv -->|"call"| None_callee
    None_callee[""]
    __ms_p5_mp_test_fdiv --->|"indirect"| None_callee
    __ms_p5_test_fdiv_callee["__ms_p5_test_fdiv"]
    __ms_p5_mp_test_fdiv -->|"call"| __ms_p5_test_fdiv_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00821397` | `—` | `0x821397` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858068` | `—` | `0x858068` | `0x826f09` | No | No |  |
| `0x85806c` | `—` | `0x85806c` | `0x826f19` | No | No |  |
| `(register, 0x0, 4)` | `—` | `(register, 0x0, 4)` | `0x826f25` | Yes | No |  |
| `__ms_p5_test_fdiv` | `—` | `0x826ec4` | `0x826f28` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82139c` | FUN_00821397 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8882d4` | — | __ms_p5_mp_test_fdiv | — | DATA | Yes | Yes |
