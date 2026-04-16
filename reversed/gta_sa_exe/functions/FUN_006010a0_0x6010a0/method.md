# Function: `FUN_006010a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6010a0` |
| **Signature** | `undefined FUN_006010a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6010a0\n0x6010af"]
    BB1["Block 1\n0x6010b1\n0x6010c6"]
    BB2["Block 2\n0x6010d5\n0x6010db"]
    BB3["Block 3\n0x6010dd\n0x6010e8"]
    BB4["Block 4\n0x6010ea\n0x6010f6"]
    BB5["Block 5\n0x6010fe\n0x601101"]
    BB6["Block 6\n0x6010f8\n0x6010fb"]
    BB7["Block 7\n0x6010c8\n0x6010d2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6010a0 | 0x6010af | 0 | 2 |
| 1 | 0x6010b1 | 0x6010c6 | 1 | 2 |
| 2 | 0x6010d5 | 0x6010db | 2 | 2 |
| 3 | 0x6010dd | 0x6010e8 | 1 | 2 |
| 4 | 0x6010ea | 0x6010f6 | 1 | 2 |
| 5 | 0x6010fe | 0x601101 | 3 | 0 |
| 6 | 0x6010f8 | 0x6010fb | 1 | 0 |
| 7 | 0x6010c8 | 0x6010d2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x681810, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006010a0["FUN_006010a0"]
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_006010a0
    FUN_0050d090_caller["FUN_0050d090"]
    FUN_0050d090_caller --> FUN_006010a0
    FUN_004bbe30_caller["FUN_004bbe30"]
    FUN_004bbe30_caller --> FUN_006010a0
    FUN_006859a0_caller["FUN_006859a0"]
    FUN_006859a0_caller --> FUN_006010a0
    FUN_0063ac80_caller["FUN_0063ac80"]
    FUN_0063ac80_caller --> FUN_006010a0
    FUN_0050cfa0_caller["FUN_0050cfa0"]
    FUN_0050cfa0_caller --> FUN_006010a0
    FUN_00624f30_caller["FUN_00624f30"]
    FUN_00624f30_caller --> FUN_006010a0
    FUN_004c19a0_caller["FUN_004c19a0"]
    FUN_004c19a0_caller --> FUN_006010a0
    FUN_0050cef0_caller["FUN_0050cef0"]
    FUN_0050cef0_caller --> FUN_006010a0
    FUN_0060a9c0_caller["FUN_0060a9c0"]
    FUN_0060a9c0_caller --> FUN_006010a0
    FUN_0061e3f0_caller["FUN_0061e3f0"]
    FUN_0061e3f0_caller --> FUN_006010a0
    FUN_004bf9b0_caller["FUN_004bf9b0"]
    FUN_004bf9b0_caller --> FUN_006010a0
    FUN_004c2840_caller["FUN_004c2840"]
    FUN_004c2840_caller --> FUN_006010a0
    FUN_004bc710_caller["FUN_004bc710"]
    FUN_004bc710_caller --> FUN_006010a0
    FUN_0050ceb0_caller["FUN_0050ceb0"]
    FUN_0050ceb0_caller --> FUN_006010a0
    FUN_00623b10_caller["FUN_00623b10"]
    FUN_00623b10_caller --> FUN_006010a0
    FUN_0065ef80_caller["FUN_0065ef80"]
    FUN_0065ef80_caller --> FUN_006010a0
    FUN_00681810_callee["FUN_00681810"]
    FUN_006010a0 -->|"call"| FUN_00681810_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_006010a0 -->|"call"| FUN_00681810_callee
    None_callee[""]
    FUN_006010a0 --->|"indirect"| None_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_006010a0 -->|"call"| FUN_00681810_callee
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_006010a0 -->|"call"| FUN_006819d0_callee
    None_callee[""]
    FUN_006010a0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_0050d090` | `—` | `0x50d090` |
| `FUN_004bbe30` | `—` | `0x4bbe30` |
| `FUN_006859a0` | `—` | `0x6859a0` |
| `FUN_0063ac80` | `—` | `0x63ac80` |
| `FUN_0050cfa0` | `—` | `0x50cfa0` |
| `FUN_00624f30` | `—` | `0x624f30` |
| `FUN_004c19a0` | `—` | `0x4c19a0` |
| `FUN_0050cef0` | `—` | `0x50cef0` |
| `FUN_0060a9c0` | `—` | `0x60a9c0` |
| `FUN_0061e3f0` | `—` | `0x61e3f0` |
| `FUN_004bf9b0` | `—` | `0x4bf9b0` |
| `FUN_004c2840` | `—` | `0x4c2840` |
| `FUN_004bc710` | `—` | `0x4bc710` |
| `FUN_0050ceb0` | `—` | `0x50ceb0` |
| `FUN_00623b10` | `—` | `0x623b10` |
| `FUN_0065ef80` | `—` | `0x65ef80` |
| `FUN_0062f397` | `—` | `0x62f397` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681810` | `—` | `0x681810` | `0x6010a8` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x6010b5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6010be` | Yes | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x6010cc` | No | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x6010df` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6010ee` | Yes | No |  |

## Reference Graph

**Incoming:** 45 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50cfb0` | FUN_0050cfa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50cfc5` | FUN_0050cfa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50cf1c` | FUN_0050cef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ad98` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50d0a0` | FUN_0050d090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50d0b5` | FUN_0050d090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bfb29` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc77e` | FUN_004bc710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1ba1` | FUN_004c19a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bbeb2` | FUN_004bbe30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bbec5` | FUN_004bbe30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bbedc` | FUN_004bbe30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2a18` | FUN_004c2840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f3d7` | FUN_0062f397 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f402` | FUN_0062f397 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f44e` | FUN_0062f397 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f479` | FUN_0062f397 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x624f51` | FUN_00624f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685d7d` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685d8e` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6867f6` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68680b` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f5b6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f5c9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6252d3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6256d8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6256e9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e45e` | FUN_0061e3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ce16` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ce2e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ce56` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f711` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f722` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f791` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f821` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f843` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f85c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65efec` | FUN_0065ef80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f037` | FUN_0065ef80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66d835` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66d874` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62402b` | FUN_00623b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63ac96` | FUN_0063ac80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63aca7` | FUN_0063ac80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50cebd` | FUN_0050ceb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
