# Function: `FUN_005ba160`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ba160` |
| **Signature** | `undefined FUN_005ba160(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5ba160\n0x5ba173"]
    BB1["Block 1\n0x5ba175\n0x5ba17c"]
    BB2["Block 2\n0x5ba17e\n0x5ba185"]
    BB3["Block 3\n0x5ba18a\n0x5ba191"]
    BB4["Block 4\n0x5ba187\n0x5ba189"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ba160 | 0x5ba173 | 0 | 2 |
| 1 | 0x5ba175 | 0x5ba17c | 1 | 2 |
| 2 | 0x5ba17e | 0x5ba185 | 1 | 2 |
| 3 | 0x5ba18a | 0x5ba191 | 1 | 0 |
| 4 | 0x5ba187 | 0x5ba189 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a01a0, 8) |
| call_arg | callee: (ram, 0x5d5ac0, 8) |
| call_arg | callee: (ram, 0x5dd6b0, 8) |
| call_arg | callee: (ram, 0x5d7ec0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5617e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005ba160["FUN_005ba160"]
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_005ba160
    FUN_006a01a0_callee["FUN_006a01a0"]
    FUN_005ba160 -->|"call"| FUN_006a01a0_callee
    FUN_005d5ac0_callee["FUN_005d5ac0"]
    FUN_005ba160 -->|"call"| FUN_005d5ac0_callee
    FUN_005dd6b0_callee["FUN_005dd6b0"]
    FUN_005ba160 -->|"call"| FUN_005dd6b0_callee
    FUN_005d7ec0_callee["FUN_005d7ec0"]
    FUN_005ba160 -->|"call"| FUN_005d7ec0_callee
    FUN_005617e0_callee["FUN_005617e0"]
    FUN_005ba160 -->|"call"| FUN_005617e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00748710` | `—` | `0x748710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006a01a0` | `—` | `0x6a01a0` | `0x5ba167` | No | No |  |
| `FUN_005d5ac0` | `—` | `0x5d5ac0` | `0x5ba16c` | No | No |  |
| `FUN_005dd6b0` | `—` | `0x5dd6b0` | `0x5ba175` | No | No |  |
| `FUN_005d7ec0` | `—` | `0x5d7ec0` | `0x5ba17e` | No | No |  |
| `FUN_005617e0` | `—` | `0x5617e0` | `0x5ba18a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x748c30` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
