# Function: `FUN_00562f60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x562f60` |
| **Signature** | `undefined FUN_00562f60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x562f60\n0x562f67"]
    BB1["Block 1\n0x562f97\n0x562f9a"]
    BB2["Block 2\n0x562f78\n0x562f7a"]
    BB3["Block 3\n0x562f9b\n0x562fa1"]
    BB4["Block 4\n0x562f7c\n0x562f88"]
    BB5["Block 5\n0x562fa2\n0x562fa8"]
    BB6["Block 6\n0x562f8a\n0x562f95"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x562f60 | 0x562f67 | 0 | 2 |
| 1 | 0x562f97 | 0x562f9a | 1 | 0 |
| 2 | 0x562f78 | 0x562f7a | 2 | 2 |
| 3 | 0x562f9b | 0x562fa1 | 1 | 0 |
| 4 | 0x562f7c | 0x562f88 | 1 | 2 |
| 5 | 0x562fa2 | 0x562fa8 | 1 | 0 |
| 6 | 0x562f8a | 0x562f95 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | byte * |
| parameter | param_3 | undefined4 |
| parameter | param_2 | byte |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x562b00, 8) |
| call_arg | callee: (ram, 0x562300, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00562f60["FUN_00562f60"]
    FUN_00562fb0_caller["FUN_00562fb0"]
    FUN_00562fb0_caller --> FUN_00562f60
    FUN_00562b00_callee["FUN_00562b00"]
    FUN_00562f60 -->|"call"| FUN_00562b00_callee
    FUN_00562300_callee["FUN_00562300"]
    FUN_00562f60 -->|"call"| FUN_00562300_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00562fb0` | `—` | `0x562fb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00562b00` | `—` | `0x562b00` | `0x562f7e` | No | No |  |
| `FUN_00562300` | `—` | `0x562300` | `0x562f8d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x563048` | FUN_00562fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
