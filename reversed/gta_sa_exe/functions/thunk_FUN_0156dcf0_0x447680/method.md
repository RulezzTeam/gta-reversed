# Function: `thunk_FUN_0156dcf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x447680` |
| **Signature** | `undefined thunk_FUN_0156dcf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156dcf0` @ `0x156dcf0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x447680\n0x156dcfb"]
    BB1["Block 1\n0x156dcfd\n0x156dd01"]
    BB2["Block 2\n0x156dd03\n0x156dd1a"]
    BB3["Block 3\n0x156dd31\n0x156dd36"]
    BB4["Block 4\n0x156dd1c\n0x156dd28"]
    BB5["Block 5\n0x156dd2a\n0x156dd30"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x447680 | 0x156dcfb | 0 | 2 |
| 1 | 0x156dcfd | 0x156dd01 | 1 | 1 |
| 2 | 0x156dd03 | 0x156dd1a | 2 | 2 |
| 3 | 0x156dd31 | 0x156dd36 | 1 | 0 |
| 4 | 0x156dd1c | 0x156dd28 | 1 | 2 |
| 5 | 0x156dd2a | 0x156dd30 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `sVar3` | local | 3 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8229b6, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156dcf0["thunk_FUN_0156dcf0"]
    __stricmp_callee["__stricmp"]
    thunk_FUN_0156dcf0 -->|"call"| __stricmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__stricmp` | `—` | `0x8229b6` | `0x156dd10` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4847c0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4847f7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477255` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f4c9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f989` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e7a2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480a70` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482e36` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482e79` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156dcf0` | FUN_0156dcf0 | thunk_FUN_0156dcf0 | — | UNCONDITIONAL_JUMP | No | Yes |
