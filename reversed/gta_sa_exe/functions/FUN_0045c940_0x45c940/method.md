# Function: `FUN_0045c940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45c940` |
| **Signature** | `undefined FUN_0045c940(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x45c940\n0x45c9e2"]
    BB1["Block 1\n0x45c9e4\n0x45c9eb"]
    BB2["Block 2\n0x45c9ed\n0x45c9ed"]
    BB3["Block 3\n0x45c9f1\n0x45c9fa"]
    BB4["Block 4\n0x45c9fc\n0x45ca04"]
    BB5["Block 5\n0x45ca37\n0x45ca37"]
    BB6["Block 6\n0x45ca06\n0x45ca35"]
    BB7["Block 7\n0x45ca3b\n0x45ca62"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45c940 | 0x45c9e2 | 0 | 2 |
| 1 | 0x45c9e4 | 0x45c9eb | 1 | 2 |
| 2 | 0x45c9ed | 0x45c9ed | 1 | 1 |
| 3 | 0x45c9f1 | 0x45c9fa | 3 | 2 |
| 4 | 0x45c9fc | 0x45ca04 | 1 | 2 |
| 5 | 0x45ca37 | 0x45ca37 | 2 | 1 |
| 6 | 0x45ca06 | 0x45ca35 | 1 | 1 |
| 7 | 0x45ca3b | 0x45ca62 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 2 |
| `iVar4` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 1 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59bad0, 8) |
| global_write | addr: (unique, 0x1000007d, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000a5, 4) |
| call_arg | callee: (ram, 0x45b170, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0045c940["FUN_0045c940"]
    FUN_0045e300_caller["FUN_0045e300"]
    FUN_0045e300_caller --> FUN_0045c940
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0045c940 -->|"call"| FUN_00821b40_callee
    FUN_0059bad0_callee["FUN_0059bad0"]
    FUN_0045c940 -->|"call"| FUN_0059bad0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0045c940 -->|"call"| FUN_00821b40_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0045c940 -->|"call"| FUN_0056e210_callee
    FUN_0045b170_callee["FUN_0045b170"]
    FUN_0045c940 -->|"call"| FUN_0045b170_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045e300` | `—` | `0x45e300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x45c96a` | No | No |  |
| `FUN_0059bad0` | `—` | `0x59bad0` | `0x45c979` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x45c995` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x45c9d8` | No | No |  |
| `FUN_0045b170` | `—` | `0x45b170` | `0x45ca4b` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74494` | `0xb74494` | .data | 133 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45e7be` | FUN_0045e300 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x97fb70` | — | FUN_0045c940 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
