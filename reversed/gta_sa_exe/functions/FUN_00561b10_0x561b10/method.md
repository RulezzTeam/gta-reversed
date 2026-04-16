# Function: `FUN_00561b10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x561b10` |
| **Signature** | `undefined FUN_00561b10(void)` |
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
    BB0["Block 0\n0x561b10\n0x561b1b"]
    BB1["Block 1\n0x561b21\n0x561b43"]
    BB2["Block 2\n0x561b45\n0x561b45"]
    BB3["Block 3\n0x561b4b\n0x561bdc"]
    BB4["Block 4\n0x561bde\n0x561be6"]
    BB5["Block 5\n0x561be8\n0x561bf2"]
    BB6["Block 6\n0x561bf6\n0x561c40"]
    BB7["Block 7\n0x561c42\n0x561c49"]
    BB8["Block 8\n0x561c4b\n0x561c4b"]
    BB9["Block 9\n0x561c53\n0x561c66"]
    BB10["Block 10\n0x561c6b\n0x561c6e"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x561b10 | 0x561b1b | 0 | 2 |
| 1 | 0x561b21 | 0x561b43 | 1 | 2 |
| 2 | 0x561b45 | 0x561b45 | 1 | 1 |
| 3 | 0x561b4b | 0x561bdc | 2 | 2 |
| 4 | 0x561bde | 0x561be6 | 1 | 2 |
| 5 | 0x561be8 | 0x561bf2 | 1 | 1 |
| 6 | 0x561bf6 | 0x561c40 | 3 | 2 |
| 7 | 0x561c42 | 0x561c49 | 1 | 2 |
| 8 | 0x561c4b | 0x561c4b | 2 | 1 |
| 9 | 0x561c53 | 0x561c66 | 2 | 1 |
| 10 | 0x561c6b | 0x561c6e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fStack_c` | local | 5 |
| `iVar2` | local | 1 |
| `lVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xb7cb28, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x5618d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00561b10["FUN_00561b10"]
    FUN_00573260_caller["FUN_00573260"]
    FUN_00573260_caller --> FUN_00561b10
    FUN_00572ec0_caller["FUN_00572ec0"]
    FUN_00572ec0_caller --> FUN_00561b10
    FUN_00441440_caller["FUN_00441440"]
    FUN_00441440_caller --> FUN_00561b10
    FUN_0053c680_caller["FUN_0053c680"]
    FUN_0053c680_caller --> FUN_00561b10
    FUN_0053e770_caller["FUN_0053e770"]
    FUN_0053e770_caller --> FUN_00561b10
    FUN_00570aab_caller["FUN_00570aab"]
    FUN_00570aab_caller --> FUN_00561b10
    FUN_00576b70_caller["FUN_00576b70"]
    FUN_00576b70_caller --> FUN_00561b10
    FUN_0053e920_caller["FUN_0053e920"]
    FUN_0053e920_caller --> FUN_00561b10
    FUN_005b14d0_caller["FUN_005b14d0"]
    FUN_005b14d0_caller --> FUN_00561b10
    None_callee[""]
    FUN_00561b10 --->|"indirect"| None_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00561b10 -->|"call"| FUN_00821b40_callee
    FUN_005618d0_callee["FUN_005618d0"]
    FUN_00561b10 -->|"call"| FUN_005618d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00573260` | `—` | `0x573260` |
| `FUN_00572ec0` | `—` | `0x572ec0` |
| `FUN_00441440` | `—` | `0x441440` |
| `FUN_0053c680` | `—` | `0x53c680` |
| `FUN_0053e770` | `—` | `0x53e770` |
| `FUN_00570aab` | `—` | `0x570aab` |
| `FUN_00576b70` | `—` | `0x576b70` |
| `FUN_0053e920` | `—` | `0x53e920` |
| `FUN_005b14d0` | `—` | `0x5b14d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0xb7cb28, 4)` | `—` | `(ram, 0xb7cb28, 4)` | `0x561b8c` | Yes | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x561c32` | No | No |  |
| `FUN_005618d0` | `—` | `0x5618d0` | `0x561c58` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c784` | FUN_0053c680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5732bf` | FUN_00573260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576d18` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573099` | FUN_00572ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4850fb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b840` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e968` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570b77` | FUN_00570aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e777` | FUN_0053e770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b16d3` | FUN_005b14d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b16d8` | FUN_005b14d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4414b3` | FUN_00441440 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cb28` | — | FUN_00561b10 | — | READ | Yes | Yes |
