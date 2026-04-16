# Function: `FUN_007d4660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d4660` |
| **Signature** | `undefined FUN_007d4660(void)` |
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
    BB0["Block 0\n0x7d4660\n0x7d4673"]
    BB1["Block 1\n0x7d4675\n0x7d4675"]
    BB2["Block 2\n0x7d4677\n0x7d467d"]
    BB3["Block 3\n0x7d467f\n0x7d467f"]
    BB4["Block 4\n0x7d4681\n0x7d4687"]
    BB5["Block 5\n0x7d4689\n0x7d468b"]
    BB6["Block 6\n0x7d468f\n0x7d46ac"]
    BB7["Block 7\n0x7d46ae\n0x7d46cb"]
    BB8["Block 8\n0x7d46d1\n0x7d46d7"]
    BB9["Block 9\n0x7d46d9\n0x7d46f6"]
    BB10["Block 10\n0x7d46fc\n0x7d4716"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d4660 | 0x7d4673 | 0 | 2 |
| 1 | 0x7d4675 | 0x7d4675 | 1 | 1 |
| 2 | 0x7d4677 | 0x7d467d | 2 | 2 |
| 3 | 0x7d467f | 0x7d467f | 1 | 1 |
| 4 | 0x7d4681 | 0x7d4687 | 2 | 2 |
| 5 | 0x7d4689 | 0x7d468b | 1 | 1 |
| 6 | 0x7d468f | 0x7d46ac | 2 | 2 |
| 7 | 0x7d46ae | 0x7d46cb | 1 | 1 |
| 8 | 0x7d46d1 | 0x7d46d7 | 2 | 2 |
| 9 | 0x7d46d9 | 0x7d46f6 | 1 | 1 |
| 10 | 0x7d46fc | 0x7d4716 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `iVar4` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_4` | local | 3 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int * |
| parameter | param_1 | int * |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d4720, 8) |
| call_arg | callee: (ram, 0x7d3010, 8) |
| call_arg | callee: (ram, 0x7deb80, 8) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x7d3010, 8) |
| call_arg | callee: (ram, 0x7deb80, 8) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x7deb80, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d4660["FUN_007d4660"]
    FUN_007cf9b0_caller["FUN_007cf9b0"]
    FUN_007cf9b0_caller --> FUN_007d4660
    FUN_007d4720_callee["FUN_007d4720"]
    FUN_007d4660 -->|"call"| FUN_007d4720_callee
    FUN_007d3010_callee["FUN_007d3010"]
    FUN_007d4660 -->|"call"| FUN_007d3010_callee
    FUN_007deb80_callee["FUN_007deb80"]
    FUN_007d4660 -->|"call"| FUN_007deb80_callee
    FUN_007d3010_callee["FUN_007d3010"]
    FUN_007d4660 -->|"call"| FUN_007d3010_callee
    FUN_007deb80_callee["FUN_007deb80"]
    FUN_007d4660 -->|"call"| FUN_007deb80_callee
    FUN_007deb80_callee["FUN_007deb80"]
    FUN_007d4660 -->|"call"| FUN_007deb80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cf9b0` | `—` | `0x7cf9b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d4720` | `—` | `0x7d4720` | `0x7d46a2` | No | No |  |
| `FUN_007d3010` | `—` | `0x7d3010` | `0x7d46b7` | No | No |  |
| `FUN_007deb80` | `—` | `0x7deb80` | `0x7d46bf` | No | No |  |
| `FUN_007d3010` | `—` | `0x7d3010` | `0x7d46e2` | No | No |  |
| `FUN_007deb80` | `—` | `0x7deb80` | `0x7d46ea` | No | No |  |
| `FUN_007deb80` | `—` | `0x7deb80` | `0x7d46ff` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cfa4d` | FUN_007cf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cfa9e` | FUN_007cf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cfd5e` | FUN_007cf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
