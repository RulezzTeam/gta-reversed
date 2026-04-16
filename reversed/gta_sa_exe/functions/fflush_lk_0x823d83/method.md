# Function: `__fflush_lk`

| Property | Value |
| -------- | ----- |
| **Address** | `0x823d83` |
| **Signature** | `undefined __fflush_lk(void)` |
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
 __fflush_lk

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x823d83\n0x823d91"]
    BB1["Block 1\n0x823d98\n0x823d9c"]
    BB2["Block 2\n0x823dad\n0x823db0"]
    BB3["Block 3\n0x823d9e\n0x823dac"]
    BB4["Block 4\n0x823d93\n0x823d97"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x823d83 | 0x823d91 | 0 | 2 |
| 1 | 0x823d98 | 0x823d9c | 1 | 2 |
| 2 | 0x823dad | 0x823db0 | 1 | 0 |
| 3 | 0x823d9e | 0x823dac | 1 | 0 |
| 4 | 0x823d93 | 0x823d97 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x823d26, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x82bffd, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __fflush_lk["__fflush_lk"]
    _fflush_caller["_fflush"]
    _fflush_caller --> __fflush_lk
    flsall_caller["flsall"]
    flsall_caller --> __fflush_lk
    __flush_callee["__flush"]
    __fflush_lk -->|"call"| __flush_callee
    __commit_callee["__commit"]
    __fflush_lk -->|"call"| __commit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_fflush` | `—` | `0x823e86` |
| `flsall` | `—` | `0x823db1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__flush` | `—` | `0x823d26` | `0x823d89` | No | No |  |
| `__commit` | `—` | `0x82bffd` | `0x823da1` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x823eb1` | _fflush | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823e18` | flsall | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823e33` | flsall | — | UNCONDITIONAL_CALL | Yes | Yes |
