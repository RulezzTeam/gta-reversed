# Function: `FUN_0066dfd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66dfd0` |
| **Signature** | `undefined FUN_0066dfd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x66dfd0\n0x66dfe3"]
    BB1["Block 1\n0x66e013\n0x66e021"]
    BB2["Block 2\n0x66dfe5\n0x66dfea"]
    BB3["Block 3\n0x66e002\n0x66e010"]
    BB4["Block 4\n0x66dfec\n0x66dfef"]
    BB5["Block 5\n0x66e024\n0x66e028"]
    BB6["Block 6\n0x66dff1\n0x66dfff"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66dfd0 | 0x66dfe3 | 0 | 2 |
| 1 | 0x66e013 | 0x66e021 | 1 | 0 |
| 2 | 0x66dfe5 | 0x66dfea | 1 | 2 |
| 3 | 0x66e002 | 0x66e010 | 1 | 0 |
| 4 | 0x66dfec | 0x66dfef | 1 | 2 |
| 5 | 0x66e024 | 0x66e028 | 1 | 0 |
| 6 | 0x66dff1 | 0x66dfff | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x668d50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x668d50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x668d50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0066dfd0["FUN_0066dfd0"]
    None_callee[""]
    FUN_0066dfd0 --->|"indirect"| None_callee
    FUN_00668d50_callee["FUN_00668d50"]
    FUN_0066dfd0 -->|"call"| FUN_00668d50_callee
    FUN_00668d50_callee["FUN_00668d50"]
    FUN_0066dfd0 -->|"call"| FUN_00668d50_callee
    FUN_00668d50_callee["FUN_00668d50"]
    FUN_0066dfd0 -->|"call"| FUN_00668d50_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x66dfdb` | Yes | No |  |
| `FUN_00668d50` | `—` | `0x668d50` | `0x66dff8` | No | No |  |
| `FUN_00668d50` | `—` | `0x668d50` | `0x66e009` | No | No |  |
| `FUN_00668d50` | `—` | `0x668d50` | `0x66e01a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86fe78` | — | — | DATA | No | Yes |
