# Function: `FUN_00631a70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x631a70` |
| **Signature** | `undefined FUN_00631a70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x631a70\n0x631a83"]
    BB1["Block 1\n0x631a9d\n0x631aab"]
    BB2["Block 2\n0x631a85\n0x631a8a"]
    BB3["Block 3\n0x631aae\n0x631ab2"]
    BB4["Block 4\n0x631a8c\n0x631a9a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x631a70 | 0x631a83 | 0 | 2 |
| 1 | 0x631a9d | 0x631aab | 1 | 0 |
| 2 | 0x631a85 | 0x631a8a | 1 | 2 |
| 3 | 0x631aae | 0x631ab2 | 1 | 0 |
| 4 | 0x631a8c | 0x631a9a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x631990, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x631990, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00631a70["FUN_00631a70"]
    None_callee[""]
    FUN_00631a70 --->|"indirect"| None_callee
    thunk_FUN_00401a79_callee["thunk_FUN_00401a79"]
    FUN_00631a70 -->|"call"| thunk_FUN_00401a79_callee
    thunk_FUN_00401a79_callee["thunk_FUN_00401a79"]
    FUN_00631a70 -->|"call"| thunk_FUN_00401a79_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x631a7b` | Yes | No |  |
| `thunk_FUN_00401a79` | `—` | `0x631990` | `0x631a93` | No | Yes | FUN_00401a79 |
| `thunk_FUN_00401a79` | `—` | `0x631990` | `0x631aa4` | No | Yes | FUN_00401a79 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86dfe4` | — | — | DATA | No | Yes |
