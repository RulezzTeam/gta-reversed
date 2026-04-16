# Function: `FUN_00403b7d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403b7d` |
| **Signature** | `undefined FUN_00403b7d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x403b7d\n0x403b8b"]
    BB1["Block 1\n0x403b91\n0x403b91"]
    BB2["Block 2\n0x403b91\n0x403b91"]
    BB3["Block 3\n0x403b93\n0x403bd7"]
    BB4["Block 4\n0x403be1\n0x403bed"]
    BB5["Block 5\n0x403bf0\n0x403bf0"]
    BB6["Block 6\n0x403bf0\n0x403bf0"]
    BB7["Block 7\n0x403bf2\n0x403bf6"]
    BB8["Block 8\n0x403bf8\n0x403c06"]
    BB9["Block 9\n0x403c09\n0x403c09"]
    BB10["Block 10\n0x403c09\n0x403c09"]
    BB11["Block 11\n0x403c0b\n0x403c13"]
    BB12["Block 12\n0x403b7b\n0x403bdf"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB12
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB6
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403b7d | 0x403b8b | 0 | 1 |
| 1 | 0x403b91 | 0x403b91 | 2 | 2 |
| 2 | 0x403b91 | 0x403b91 | 1 | 1 |
| 3 | 0x403b93 | 0x403bd7 | 1 | 2 |
| 4 | 0x403be1 | 0x403bed | 1 | 1 |
| 5 | 0x403bf0 | 0x403bf0 | 2 | 2 |
| 6 | 0x403bf0 | 0x403bf0 | 1 | 1 |
| 7 | 0x403bf2 | 0x403bf6 | 1 | 2 |
| 8 | 0x403bf8 | 0x403c06 | 1 | 1 |
| 9 | 0x403c09 | 0x403c09 | 2 | 2 |
| 10 | 0x403c09 | 0x403c09 | 1 | 1 |
| 11 | 0x403c0b | 0x403c13 | 2 | 0 |
| 12 | 0x403b7b | 0x403bdf | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ECX` | local | 1 |
| `iVar2` | local | 9 |
| `in_EAX` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 4 |
| `puVar3` | local | 9 |
| `puVar4` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined1 * |
| parameter | param_1 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0xc9e9c7, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00403b7d["FUN_00403b7d"]
    FUN_0156fca2_caller["FUN_0156fca2"]
    FUN_0156fca2_caller --> FUN_00403b7d
    FUN_0156c7ac_caller["FUN_0156c7ac"]
    FUN_0156c7ac_caller --> FUN_00403b7d
    None_callee[""]
    FUN_00403b7d --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156fca2` | `—` | `0x156fca2` |
| `FUN_0156c7ac` | `—` | `0x156c7ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0xc9e9c7, 4)` | `—` | `(ram, 0xc9e9c7, 4)` | `0x403bd1` | Yes | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156c81a` | FUN_0156c7ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156c875` | FUN_0156c7ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156c90d` | FUN_0156c7ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156fd1d` | FUN_0156fca2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156fdeb` | FUN_0156fca2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156fe81` | FUN_0156fca2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156fe12` | FUN_0156fca2 | — | DATA | No | Yes |
