# Function: `FUN_006442d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6442d0` |
| **Signature** | `undefined FUN_006442d0(void)` |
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
    BB0["Block 0\n0x6442d0\n0x6442e3"]
    BB1["Block 1\n0x644300\n0x644313"]
    BB2["Block 2\n0x6442e5\n0x6442e8"]
    BB3["Block 3\n0x644316\n0x64431a"]
    BB4["Block 4\n0x6442ea\n0x6442fd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6442d0 | 0x6442e3 | 0 | 2 |
| 1 | 0x644300 | 0x644313 | 1 | 0 |
| 2 | 0x6442e5 | 0x6442e8 | 1 | 2 |
| 3 | 0x644316 | 0x64431a | 1 | 0 |
| 4 | 0x6442ea | 0x6442fd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x642510, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x642510, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006442d0["FUN_006442d0"]
    None_callee[""]
    FUN_006442d0 --->|"indirect"| None_callee
    thunk_FUN_0040228c_callee["thunk_FUN_0040228c"]
    FUN_006442d0 -->|"call"| thunk_FUN_0040228c_callee
    thunk_FUN_0040228c_callee["thunk_FUN_0040228c"]
    FUN_006442d0 -->|"call"| thunk_FUN_0040228c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6442db` | Yes | No |  |
| `thunk_FUN_0040228c` | `—` | `0x642510` | `0x6442f6` | No | Yes | FUN_0040228c |
| `thunk_FUN_0040228c` | `—` | `0x642510` | `0x64430c` | No | Yes | FUN_0040228c |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e8f8` | — | — | DATA | No | Yes |
