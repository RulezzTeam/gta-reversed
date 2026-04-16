# Function: `thunk_FUN_01570230`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40a400` |
| **Signature** | `undefined thunk_FUN_01570230(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01570230` @ `0x1570230` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x40a400\n0x157032c"]
    BB1["Block 1\n0x1570332\n0x1570338"]
    BB2["Block 2\n0x15703c9\n0x15703cc"]
    BB3["Block 3\n0x157033e\n0x157038e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40a400 | 0x157032c | 0 | 2 |
| 1 | 0x1570332 | 0x1570338 | 1 | 2 |
| 2 | 0x15703c9 | 0x15703cc | 2 | 0 |
| 3 | 0x157033e | 0x157038e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_var` | local | 1 |
| `iStack_c` | local | 16 |
| `iVar1` | local | 1 |
| `in_AC` | local | 13 |
| `in_AF` | local | 13 |
| `in_ID` | local | 13 |
| `in_IF` | local | 13 |
| `in_NT` | local | 13 |
| `in_TF` | local | 13 |
| `in_VIF` | local | 13 |
| `in_VIP` | local | 13 |
| `param_1` | param | 1 |
| `uStack_10` | local | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0xcb73e0, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01570230["thunk_FUN_01570230"]
    FUN_004341c0_caller["FUN_004341c0"]
    FUN_004341c0_caller --> thunk_FUN_01570230
    FUN_00409c10_callee["FUN_00409c10"]
    thunk_FUN_01570230 -->|"call"| FUN_00409c10_callee
    FUN_00409c10_callee["FUN_00409c10"]
    thunk_FUN_01570230 -->|"call"| FUN_00409c10_callee
    FUN_00409c10_callee["FUN_00409c10"]
    thunk_FUN_01570230 -->|"call"| FUN_00409c10_callee
    FUN_00409c10_callee["FUN_00409c10"]
    thunk_FUN_01570230 -->|"call"| FUN_00409c10_callee
    FUN_00409c10_callee["FUN_00409c10"]
    thunk_FUN_01570230 -->|"call"| FUN_00409c10_callee
    FUN_00409c10_callee["FUN_00409c10"]
    thunk_FUN_01570230 -->|"call"| FUN_00409c10_callee
    FUN_00409c10_callee["FUN_00409c10"]
    thunk_FUN_01570230 -->|"call"| FUN_00409c10_callee
    FUN_00409c10_callee["FUN_00409c10"]
    thunk_FUN_01570230 -->|"call"| FUN_00409c10_callee
    FUN_00409c10_callee["FUN_00409c10"]
    thunk_FUN_01570230 -->|"call"| FUN_00409c10_callee
    FUN_00409c10_callee["FUN_00409c10"]
    thunk_FUN_01570230 -->|"call"| FUN_00409c10_callee
    FUN_00409c10_callee["FUN_00409c10"]
    thunk_FUN_01570230 -->|"call"| FUN_00409c10_callee
    FUN_00409c10_callee["FUN_00409c10"]
    thunk_FUN_01570230 -->|"call"| FUN_00409c10_callee
    FUN_00cb73e0_callee["FUN_00cb73e0"]
    thunk_FUN_01570230 -->|"call"| FUN_00cb73e0_callee
    None_callee[""]
    thunk_FUN_01570230 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01570230 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01570230 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01570230 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004341c0` | `—` | `0x4341c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00409c10` | `—` | `0x409c10` | `0x157023d` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x1570259` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x1570265` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x1570282` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x157028e` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x15702aa` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x15702b5` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x15702d1` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x15702dd` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x15702fa` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x1570306` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x1570322` | No | No |  |
| `FUN_00cb73e0` | `—` | `0xcb73e0` | `0x1570363` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x157036a` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x157036a` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1570383` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1570383` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x42fb4b` | FUN_004341c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42fba6` | FUN_004341c0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1570230` | FUN_01570230 | thunk_FUN_01570230 | — | UNCONDITIONAL_JUMP | No | Yes |
