# Function: `FUN_00d53060`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd53060` |
| **Signature** | `undefined FUN_00d53060(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0xd53060\n0xd53060"]
    BB1["Block 1\n0xd53066\n0xd5308e"]
    BB2["Block 2\n0xd530ea\n0xd53187"]
    BB3["Block 3\n0xd53189\n0xd5319e"]
    BB4["Block 4\n0xd531a0\n0xd531b9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd53060 | 0xd53060 | 0 | 2 |
| 1 | 0xd53066 | 0xd5308e | 1 | 0 |
| 2 | 0xd530ea | 0xd53187 | 1 | 1 |
| 3 | 0xd53189 | 0xd5319e | 2 | 2 |
| 4 | 0xd531a0 | 0xd531b9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_CF` | local | 1 |
| `in_ZF` | local | 1 |
| `in_stack_00000024` | local | 1 |
| `param_1` | param | 1 |
| `sVar1` | local | 3 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xd53097, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0xd5311a, 8) |
| call_arg | callee: (const, 0x1, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x172589ea, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00d53060["FUN_00d53060"]
    FUN_0114c3c0_caller["FUN_0114c3c0"]
    FUN_0114c3c0_caller --> FUN_00d53060
    FUN_00d53097_callee["FUN_00d53097"]
    FUN_00d53060 -->|"call"| FUN_00d53097_callee
    FUN_00d5311a_callee["FUN_00d5311a"]
    FUN_00d53060 -->|"call"| FUN_00d5311a_callee
    None_callee[""]
    FUN_00d53060 -->|"call"| None_callee
    None_callee[""]
    FUN_00d53060 -->|"call"| None_callee
    None_callee[""]
    FUN_00d53060 -->|"call"| None_callee
    None_callee[""]
    FUN_00d53060 -->|"call"| None_callee
    None_callee[""]
    FUN_00d53060 -->|"call"| None_callee
    None_callee[""]
    FUN_00d53060 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114c3c0` | `—` | `0x114c3c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00d53097` | `—` | `0xd53097` | `0xd53089` | No | No |  |
| `FUN_00d5311a` | `—` | `0xd5311a` | `0xd5310d` | No | No |  |
| `(const, 0x1, 4)` | `—` | `(const, 0x1, 4)` | `0xd53113` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xd5312e` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xd5312e` | No | No |  |
| `0x172589ea` | `—` | `0x172589ea` | `0xd53148` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xd531ae` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xd531ae` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x114c62d` | FUN_0114c3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xd530ea` | FUN_00d53060 | FUN_00d53060 | — | CONDITIONAL_JUMP | No | Yes |
