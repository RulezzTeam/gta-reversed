# Function: `FUN_0040bbdb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40bbdb` |
| **Signature** | `undefined FUN_0040bbdb(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x40bbdb\n0x40bc0d"]
    BB1["Block 1\n0x40bc10\n0x40bc60"]
    BB2["Block 2\n0x40bc62\n0x40bc66"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40bbdb | 0x40bc0d | 0 | 1 |
| 1 | 0x40bc10 | 0x40bc60 | 2 | 2 |
| 2 | 0x40bc62 | 0x40bc66 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack00000010` | local | 5 |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `in_EAX` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040bbdb["FUN_0040bbdb"]
    FUN_004084b5_caller["FUN_004084b5"]
    FUN_004084b5_caller --> FUN_0040bbdb
    _rand_callee["_rand"]
    FUN_0040bbdb -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0040bbdb -->|"call"| FUN_00821b40_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_0040bbdb -->|"call"| FUN_004087e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004084b5` | `—` | `0x4084b5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x40bbea` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x40bc06` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x40bc40` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4084c5` | FUN_004084b5 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc0ecc0` | — | FUN_0040bbdb | — | DATA | Yes | Yes |
