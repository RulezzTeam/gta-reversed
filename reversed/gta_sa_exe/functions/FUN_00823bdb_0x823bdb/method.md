# Function: `FUN_00823bdb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x823bdb` |
| **Signature** | `undefined FUN_00823bdb(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x823bdb\n0x823bf1"]
    BB1["Block 1\n0x823bf3\n0x823bfd"]
    BB2["Block 2\n0x823c03\n0x823c15"]
    BB3["Block 3\n0x823c17\n0x823c1f"]
    BB4["Block 4\n0x823c21\n0x823c2b"]
    BB5["Block 5\n0x823c43\n0x823c48"]
    BB6["Block 6\n0x823c2d\n0x823c31"]
    BB7["Block 7\n0x823c33\n0x823c33"]
    BB8["Block 8\n0x823c35\n0x823c3d"]
    BB9["Block 9\n0x823c4a\n0x823c58"]
    BB10["Block 10\n0x823c5a\n0x823c5e"]
    BB11["Block 11\n0x823c60\n0x823c60"]
    BB12["Block 12\n0x823c62\n0x823c67"]
    BB13["Block 13\n0x823c69\n0x823c77"]
    BB14["Block 14\n0x823c79\n0x823c7d"]
    BB15["Block 15\n0x823c7f\n0x823c7f"]
    BB16["Block 16\n0x823c81\n0x823c86"]
    BB17["Block 17\n0x823c88\n0x823c8e"]
    BB18["Block 18\n0x823c99\n0x823ca6"]
    BB19["Block 19\n0x823c90\n0x823c97"]
    BB20["Block 20\n0x823cab\n0x823cad"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB5
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB10
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB14
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x823bdb | 0x823bf1 | 0 | 2 |
| 1 | 0x823bf3 | 0x823bfd | 1 | 1 |
| 2 | 0x823c03 | 0x823c15 | 2 | 2 |
| 3 | 0x823c17 | 0x823c1f | 1 | 2 |
| 4 | 0x823c21 | 0x823c2b | 1 | 1 |
| 5 | 0x823c43 | 0x823c48 | 2 | 2 |
| 6 | 0x823c2d | 0x823c31 | 1 | 2 |
| 7 | 0x823c33 | 0x823c33 | 1 | 1 |
| 8 | 0x823c35 | 0x823c3d | 2 | 1 |
| 9 | 0x823c4a | 0x823c58 | 2 | 1 |
| 10 | 0x823c5a | 0x823c5e | 2 | 2 |
| 11 | 0x823c60 | 0x823c60 | 1 | 1 |
| 12 | 0x823c62 | 0x823c67 | 2 | 2 |
| 13 | 0x823c69 | 0x823c77 | 2 | 1 |
| 14 | 0x823c79 | 0x823c7d | 2 | 2 |
| 15 | 0x823c7f | 0x823c7f | 1 | 1 |
| 16 | 0x823c81 | 0x823c86 | 2 | 2 |
| 17 | 0x823c88 | 0x823c8e | 1 | 2 |
| 18 | 0x823c99 | 0x823ca6 | 1 | 1 |
| 19 | 0x823c90 | 0x823c97 | 1 | 1 |
| 20 | 0x823cab | 0x823cad | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 3 |
| `hProcess` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar1` | local | 6 |
| `uExitCode` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_1 | typedef UINT uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82adbe, 8) |
| call_arg | callee: (ram, 0x858204, 8) |
| call_arg | callee: (ram, 0x858208, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x82ad12, 8) |
| call_arg | callee: (ram, 0x823afe, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00823bdb["FUN_00823bdb"]
    __exit_caller["__exit"]
    __exit_caller --> FUN_00823bdb
    FUN_00823cae_caller["FUN_00823cae"]
    FUN_00823cae_caller --> FUN_00823bdb
    FUN_00823cd0_caller["FUN_00823cd0"]
    FUN_00823cd0_caller --> FUN_00823bdb
    __lock_callee["__lock"]
    FUN_00823bdb -->|"call"| __lock_callee
    None_callee[""]
    FUN_00823bdb -->|"call"| None_callee
    None_callee[""]
    FUN_00823bdb -->|"call"| None_callee
    None_callee[""]
    FUN_00823bdb --->|"indirect"| None_callee
    None_callee[""]
    FUN_00823bdb --->|"indirect"| None_callee
    None_callee[""]
    FUN_00823bdb --->|"indirect"| None_callee
    FUN_0082ad12_callee["FUN_0082ad12"]
    FUN_00823bdb -->|"call"| FUN_0082ad12_callee
    ___crtExitProcess_callee["___crtExitProcess"]
    FUN_00823bdb -->|"call"| ___crtExitProcess_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__exit` | `—` | `0x823cbf` |
| `FUN_00823cae` | `—` | `0x823cae` |
| `FUN_00823cd0` | `—` | `0x823cd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lock` | `—` | `0x82adbe` | `0x823be2` | No | No |  |
| `0x858204` | `—` | `0x858204` | `0x823bf6` | No | No |  |
| `0x858208` | `—` | `0x858208` | `0x823bfd` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x823c33` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x823c60` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x823c7f` | Yes | No |  |
| `FUN_0082ad12` | `—` | `0x82ad12` | `0x823c92` | No | No |  |
| `___crtExitProcess` | `—` | `0x823afe` | `0x823ca6` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x823cc7` | __exit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823cb6` | FUN_00823cae | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823cd6` | FUN_00823cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
