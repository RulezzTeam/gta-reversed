# Function: `FUN_005d01d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d01d0` |
| **Signature** | `undefined FUN_005d01d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5d01d0\n0x5d01dd"]
    BB1["Block 1\n0x5d01df\n0x5d01e4"]
    BB2["Block 2\n0x5d01e6\n0x5d01fc"]
    BB3["Block 3\n0x5d01ff\n0x5d020b"]
    BB4["Block 4\n0x5d0239\n0x5d0239"]
    BB5["Block 5\n0x5d020d\n0x5d020e"]
    BB6["Block 6\n0x5d023e\n0x5d023f"]
    BB7["Block 7\n0x5d0210\n0x5d0216"]
    BB8["Block 8\n0x5d0218\n0x5d0226"]
    BB9["Block 9\n0x5d0229\n0x5d0238"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d01d0 | 0x5d01dd | 0 | 2 |
| 1 | 0x5d01df | 0x5d01e4 | 1 | 2 |
| 2 | 0x5d01e6 | 0x5d01fc | 1 | 1 |
| 3 | 0x5d01ff | 0x5d020b | 3 | 2 |
| 4 | 0x5d0239 | 0x5d0239 | 1 | 1 |
| 5 | 0x5d020d | 0x5d020e | 1 | 2 |
| 6 | 0x5d023e | 0x5d023f | 2 | 0 |
| 7 | 0x5d0210 | 0x5d0216 | 1 | 2 |
| 8 | 0x5d0218 | 0x5d0226 | 1 | 1 |
| 9 | 0x5d0229 | 0x5d0238 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5cffb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5c6b50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d01d0["FUN_005d01d0"]
    FUN_005d05f0_caller["FUN_005d05f0"]
    FUN_005d05f0_caller --> FUN_005d01d0
    None_callee[""]
    FUN_005d01d0 --->|"indirect"| None_callee
    FUN_005cffb0_callee["FUN_005cffb0"]
    FUN_005d01d0 -->|"call"| FUN_005cffb0_callee
    None_callee[""]
    FUN_005d01d0 --->|"indirect"| None_callee
    FUN_005c6b50_callee["FUN_005c6b50"]
    FUN_005d01d0 -->|"call"| FUN_005c6b50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d05f0` | `—` | `0x5d05f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5d01fa` | Yes | No |  |
| `FUN_005cffb0` | `—` | `0x5cffb0` | `0x5d0200` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5d0224` | Yes | No |  |
| `FUN_005c6b50` | `—` | `0x5c6b50` | `0x5d022a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d0630` | FUN_005d05f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
