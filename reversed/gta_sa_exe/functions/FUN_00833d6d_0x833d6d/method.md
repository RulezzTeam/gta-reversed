# Function: `FUN_00833d6d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x833d6d` |
| **Signature** | `undefined FUN_00833d6d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x833d6d\n0x833d91"]
    BB1["Block 1\n0x833d93\n0x833d9f"]
    BB2["Block 2\n0x833da1\n0x833db3"]
    BB3["Block 3\n0x833db5\n0x833ddf"]
    BB4["Block 4\n0x833dc1\n0x833dc1"]
    BB5["Block 5\n0x833dc4\n0x833dcb"]
    BB6["Block 6\n0x833dcc\n0x833ddf"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x833d6d | 0x833d91 | 0 | 2 |
| 1 | 0x833d93 | 0x833d9f | 1 | 2 |
| 2 | 0x833da1 | 0x833db3 | 1 | 2 |
| 3 | 0x833db5 | 0x833ddf | 1 | 0 |
| 4 | 0x833dc1 | 0x833dc1 | 1 | 1 |
| 5 | 0x833dc4 | 0x833dcb | 2 | 1 |
| 6 | 0x833dcc | 0x833ddf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82adbe, 8) |
| call_arg | callee: (ram, 0x833ba6, 8) |
| call_arg | callee: (ram, 0x82ad12, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82ad12, 8) |
| call_arg | callee: (ram, 0x8580ec, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00833d6d["FUN_00833d6d"]
    __close_caller["__close"]
    __close_caller --> FUN_00833d6d
    FUN_00833e02_caller["FUN_00833e02"]
    FUN_00833e02_caller --> FUN_00833d6d
    __commit_caller["__commit"]
    __commit_caller --> FUN_00833d6d
    __lseek_caller["__lseek"]
    __lseek_caller --> FUN_00833d6d
    __write_caller["__write"]
    __write_caller --> FUN_00833d6d
    __read_caller["__read"]
    __read_caller --> FUN_00833d6d
    __lock_callee["__lock"]
    FUN_00833d6d -->|"call"| __lock_callee
    ___crtInitCritSecAndSpinCount_callee["___crtInitCritSecAndSpinCount"]
    FUN_00833d6d -->|"call"| ___crtInitCritSecAndSpinCount_callee
    FUN_0082ad12_callee["FUN_0082ad12"]
    FUN_00833d6d -->|"call"| FUN_0082ad12_callee
    FUN_0082ad12_callee["FUN_0082ad12"]
    FUN_00833d6d -->|"call"| FUN_0082ad12_callee
    None_callee[""]
    FUN_00833d6d -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__close` | `—` | `0x82ae72` |
| `FUN_00833e02` | `—` | `0x833e02` |
| `__commit` | `—` | `0x82bffd` |
| `__lseek` | `—` | `0x82b986` |
| `__write` | `—` | `0x82b867` |
| `__read` | `—` | `0x82b617` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lock` | `—` | `0x82adbe` | `0x833d95` | No | No |  |
| `___crtInitCritSecAndSpinCount` | `—` | `0x833ba6` | `0x833daa` | No | No |  |
| `FUN_0082ad12` | `—` | `0x82ad12` | `0x833db7` | No | No |  |
| `FUN_0082ad12` | `—` | `0x82ad12` | `0x833dc6` | No | No |  |
| `0x8580ec` | `—` | `0x8580ec` | `0x833dd3` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82b89f` | __write | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b9be` | __lseek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82aeaa` | __close | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b64f` | __read | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833f31` | FUN_00833e02 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82c039` | __commit | — | UNCONDITIONAL_CALL | Yes | Yes |
