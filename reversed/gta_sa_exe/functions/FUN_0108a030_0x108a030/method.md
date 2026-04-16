# Function: `FUN_0108a030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x108a030` |
| **Signature** | `undefined FUN_0108a030(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x108a030\n0x108a03d"]
    BB1["Block 1\n0x108a049\n0x108a04d"]
    BB2["Block 2\n0x108a04f\n0x108a056"]
    BB3["Block 3\n0x108a062\n0x108a077"]
    BB4["Block 4\n0x108a080\n0x108a0c3"]
    BB5["Block 5\n0x108a0cc\n0x108a0e9"]
    BB6["Block 6\n0x108a0c5\n0x108a0ca"]
    BB7["Block 7\n0x108a079\n0x108a07e"]
    BB8["Block 8\n0x108a058\n0x108a05d"]
    BB9["Block 9\n0x108a03f\n0x108a044"]
    BB10["Block 10\n0x108a0eb\n0x108a0ee"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x108a030 | 0x108a03d | 0 | 2 |
| 1 | 0x108a049 | 0x108a04d | 1 | 2 |
| 2 | 0x108a04f | 0x108a056 | 1 | 2 |
| 3 | 0x108a062 | 0x108a077 | 1 | 2 |
| 4 | 0x108a080 | 0x108a0c3 | 1 | 2 |
| 5 | 0x108a0cc | 0x108a0e9 | 1 | 1 |
| 6 | 0x108a0c5 | 0x108a0ca | 1 | 1 |
| 7 | 0x108a079 | 0x108a07e | 1 | 1 |
| 8 | 0x108a058 | 0x108a05d | 2 | 1 |
| 9 | 0x108a03f | 0x108a044 | 1 | 1 |
| 10 | 0x108a0eb | 0x108a0ee | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 4 |
| `iStack_c` | local | 4 |
| `iVar2` | local | 1 |
| `param_2` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_8` | param | 1 |
| `uStack_8` | local | 4 |
| `uVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_2 | undefined4 * |
| parameter | param_8 | undefined * |
| parameter | param_5 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1089bd0, 8) |
| call_arg | callee: (stack, 0x20, 4) |
| call_arg | callee: (ram, 0x115c5b0, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0108a030["FUN_0108a030"]
    FUN_01089c00_caller["FUN_01089c00"]
    FUN_01089c00_caller --> FUN_0108a030
    FUN_01089bd0_callee["FUN_01089bd0"]
    FUN_0108a030 -->|"call"| FUN_01089bd0_callee
    None_callee[""]
    FUN_0108a030 --->|"indirect"| None_callee
    _memcmp_callee["_memcmp"]
    FUN_0108a030 -->|"call"| _memcmp_callee
    _memcpy_callee["_memcpy"]
    FUN_0108a030 -->|"call"| _memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01089c00` | `—` | `0x1089c00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01089bd0` | `—` | `0x1089bd0` | `0x108a06b` | No | No |  |
| `(stack, 0x20, 4)` | `—` | `(stack, 0x20, 4)` | `0x108a0a3` | Yes | No |  |
| `_memcmp` | `—` | `0x115c5b0` | `0x108a0b9` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x108a0e1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1089cf3` | FUN_01089c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
