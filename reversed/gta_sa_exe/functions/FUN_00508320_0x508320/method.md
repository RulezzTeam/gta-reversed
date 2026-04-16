# Function: `FUN_00508320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x508320` |
| **Signature** | `undefined FUN_00508320(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x508320\n0x508335"]
    BB1["Block 1\n0x508337\n0x50833c"]
    BB2["Block 2\n0x508340\n0x50834f"]
    BB3["Block 3\n0x508351\n0x508364"]
    BB4["Block 4\n0x508367\n0x508372"]
    BB5["Block 5\n0x508374\n0x50837d"]
    BB6["Block 6\n0x50837f\n0x50837f"]
    BB7["Block 7\n0x508384\n0x508393"]
    BB8["Block 8\n0x508395\n0x5083a8"]
    BB9["Block 9\n0x5083ab\n0x5083b6"]
    BB10["Block 10\n0x5083b8\n0x5083bc"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x508320 | 0x508335 | 0 | 2 |
| 1 | 0x508337 | 0x50833c | 1 | 1 |
| 2 | 0x508340 | 0x50834f | 2 | 2 |
| 3 | 0x508351 | 0x508364 | 1 | 1 |
| 4 | 0x508367 | 0x508372 | 2 | 2 |
| 5 | 0x508374 | 0x50837d | 2 | 2 |
| 6 | 0x50837f | 0x50837f | 1 | 1 |
| 7 | 0x508384 | 0x508393 | 2 | 2 |
| 8 | 0x508395 | 0x5083a8 | 1 | 1 |
| 9 | 0x5083ab | 0x5083b6 | 2 | 2 |
| 10 | 0x5083b8 | 0x5083bc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar3` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | byte |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8229b6, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00508320["FUN_00508320"]
    __stricmp_callee["__stricmp"]
    FUN_00508320 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_00508320 -->|"call"| __stricmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__stricmp` | `—` | `0x8229b6` | `0x508345` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x508389` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x476838` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb6dcc8` | — | FUN_00508320 | — | READ | Yes | Yes |
