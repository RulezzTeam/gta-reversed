# Function: `FUN_004efc60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4efc60` |
| **Signature** | `undefined FUN_004efc60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4efc60\n0x4efc6e"]
    BB1["Block 1\n0x4efc73\n0x4efc78"]
    BB2["Block 2\n0x4efc7a\n0x4efc83"]
    BB3["Block 3\n0x4efc85\n0x4efc91"]
    BB4["Block 4\n0x4efc93\n0x4efc97"]
    BB5["Block 5\n0x4efc9e\n0x4efca0"]
    BB6["Block 6\n0x4efca2\n0x4efca8"]
    BB7["Block 7\n0x4efcae\n0x4efcba"]
    BB8["Block 8\n0x4efcbc\n0x4efcbf"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4efc60 | 0x4efc6e | 0 | 1 |
| 1 | 0x4efc73 | 0x4efc78 | 2 | 2 |
| 2 | 0x4efc7a | 0x4efc83 | 1 | 2 |
| 3 | 0x4efc85 | 0x4efc91 | 1 | 2 |
| 4 | 0x4efc93 | 0x4efc97 | 1 | 1 |
| 5 | 0x4efc9e | 0x4efca0 | 2 | 2 |
| 6 | 0x4efca2 | 0x4efca8 | 1 | 1 |
| 7 | 0x4efcae | 0x4efcba | 4 | 2 |
| 8 | 0x4efcbc | 0x4efcbf | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | short |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000045, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004efc60["FUN_004efc60"]
    FUN_004e13a0_caller["FUN_004e13a0"]
    FUN_004e13a0_caller --> FUN_004efc60
    FUN_00503910_caller["FUN_00503910"]
    FUN_00503910_caller --> FUN_004efc60
    FUN_004ec040_caller["FUN_004ec040"]
    FUN_004ec040_caller --> FUN_004efc60
    FUN_004f4d10_caller["FUN_004f4d10"]
    FUN_004f4d10_caller --> FUN_004efc60
    FUN_004eccf0_caller["FUN_004eccf0"]
    FUN_004eccf0_caller --> FUN_004efc60
    FUN_004f5700_caller["FUN_004f5700"]
    FUN_004f5700_caller --> FUN_004efc60
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004efc60 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e13a0` | `—` | `0x4e13a0` |
| `FUN_00503910` | `—` | `0x503910` |
| `FUN_004ec040` | `—` | `0x4ec040` |
| `FUN_004f4d10` | `—` | `0x4f4d10` |
| `FUN_004eccf0` | `—` | `0x4eccf0` |
| `FUN_004f5700` | `—` | `0x4f5700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4efca3` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ec05f` | FUN_004ec040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503941` | FUN_00503910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ecff9` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed038` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e14f0` | FUN_004e13a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e155c` | FUN_004e13a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e15ba` | FUN_004e13a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1618` | FUN_004e13a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1673` | FUN_004e13a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e16e1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4dbe` | FUN_004f4d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5784` | FUN_004f5700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f587c` | FUN_004f5700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5915` | FUN_004f5700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f59aa` | FUN_004f5700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5a53` | FUN_004f5700 | — | UNCONDITIONAL_CALL | Yes | Yes |
