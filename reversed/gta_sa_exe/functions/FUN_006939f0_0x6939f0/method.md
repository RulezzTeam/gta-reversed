# Function: `FUN_006939f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6939f0` |
| **Signature** | `undefined FUN_006939f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x6939f0\n0x693a01"]
    BB1["Block 1\n0x693a03\n0x693a08"]
    BB2["Block 2\n0x693a0a\n0x693a12"]
    BB3["Block 3\n0x693a14\n0x693a18"]
    BB4["Block 4\n0x693b77\n0x693b78"]
    BB5["Block 5\n0x693a1e\n0x693a20"]
    BB6["Block 6\n0x693a22\n0x693a29"]
    BB7["Block 7\n0x693a2e\n0x693a41"]
    BB8["Block 8\n0x693a51\n0x693a5c"]
    BB9["Block 9\n0x693a43\n0x693a4f"]
    BB10["Block 10\n0x693a5d\n0x693a76"]
    BB11["Block 11\n0x693a79\n0x693a87"]
    BB12["Block 12\n0x693af4\n0x693b02"]
    BB13["Block 13\n0x693b52\n0x693b57"]
    BB14["Block 14\n0x693b59\n0x693b61"]
    BB15["Block 15\n0x693b63\n0x693b67"]
    BB16["Block 16\n0x693b69\n0x693b78"]
    BB17["Block 17\n0x693b77\n0x693b78"]
    BB18["Block 18\n0x693b77\n0x693b78"]
    BB19["Block 19\n0x693b04\n0x693b09"]
    BB20["Block 20\n0x693b0b\n0x693b10"]
    BB21["Block 21\n0x693b12\n0x693b14"]
    BB22["Block 22\n0x693b16\n0x693b1d"]
    BB23["Block 23\n0x693b22\n0x693b46"]
    BB24["Block 24\n0x693b4b\n0x693b50"]
    BB25["Block 25\n0x693a89\n0x693a8e"]
    BB26["Block 26\n0x693a90\n0x693a95"]
    BB27["Block 27\n0x693a97\n0x693a99"]
    BB28["Block 28\n0x693a9b\n0x693aa2"]
    BB29["Block 29\n0x693aa7\n0x693acb"]
    BB30["Block 30\n0x693ad0\n0x693ad0"]
    BB31["Block 31\n0x693ad3\n0x693ae0"]
    BB32["Block 32\n0x693ae2\n0x693ae4"]
    BB33["Block 33\n0x693aea\n0x693af1"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB18
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB11 -->|"branch false"| BB25
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB31
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB29
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6939f0 | 0x693a01 | 0 | 2 |
| 1 | 0x693a03 | 0x693a08 | 1 | 2 |
| 2 | 0x693a0a | 0x693a12 | 1 | 2 |
| 3 | 0x693a14 | 0x693a18 | 1 | 2 |
| 4 | 0x693b77 | 0x693b78 | 1 | 0 |
| 5 | 0x693a1e | 0x693a20 | 2 | 2 |
| 6 | 0x693a22 | 0x693a29 | 1 | 1 |
| 7 | 0x693a2e | 0x693a41 | 3 | 2 |
| 8 | 0x693a51 | 0x693a5c | 1 | 1 |
| 9 | 0x693a43 | 0x693a4f | 1 | 1 |
| 10 | 0x693a5d | 0x693a76 | 2 | 0 |
| 11 | 0x693a79 | 0x693a87 | 1 | 2 |
| 12 | 0x693af4 | 0x693b02 | 1 | 2 |
| 13 | 0x693b52 | 0x693b57 | 1 | 2 |
| 14 | 0x693b59 | 0x693b61 | 1 | 2 |
| 15 | 0x693b63 | 0x693b67 | 1 | 2 |
| 16 | 0x693b69 | 0x693b78 | 2 | 0 |
| 17 | 0x693b77 | 0x693b78 | 1 | 0 |
| 18 | 0x693b77 | 0x693b78 | 1 | 0 |
| 19 | 0x693b04 | 0x693b09 | 1 | 2 |
| 20 | 0x693b0b | 0x693b10 | 1 | 2 |
| 21 | 0x693b12 | 0x693b14 | 1 | 2 |
| 22 | 0x693b16 | 0x693b1d | 1 | 1 |
| 23 | 0x693b22 | 0x693b46 | 3 | 1 |
| 24 | 0x693b4b | 0x693b50 | 2 | 1 |
| 25 | 0x693a89 | 0x693a8e | 1 | 2 |
| 26 | 0x693a90 | 0x693a95 | 1 | 2 |
| 27 | 0x693a97 | 0x693a99 | 1 | 2 |
| 28 | 0x693a9b | 0x693aa2 | 1 | 1 |
| 29 | 0x693aa7 | 0x693acb | 3 | 1 |
| 30 | 0x693ad0 | 0x693ad0 | 2 | 1 |
| 31 | 0x693ad3 | 0x693ae0 | 2 | 2 |
| 32 | 0x693ae2 | 0x693ae4 | 1 | 1 |
| 33 | 0x693aea | 0x693af1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 5 |
| `iVar2` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar3` | local | 6 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006939f0["FUN_006939f0"]
    FUN_00694390_caller["FUN_00694390"]
    FUN_00694390_caller --> FUN_006939f0
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_006939f0 -->|"call"| FUN_004cebe0_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_006939f0 -->|"call"| FUN_004d4610_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_006939f0 -->|"call"| FUN_004cebe0_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_006939f0 -->|"call"| FUN_004cebe0_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_006939f0 -->|"call"| FUN_004d4610_callee
    FUN_004cebc0_callee["FUN_004cebc0"]
    FUN_006939f0 -->|"call"| FUN_004cebc0_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_006939f0 -->|"call"| FUN_004cebe0_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_006939f0 -->|"call"| FUN_004d4610_callee
    FUN_004cebc0_callee["FUN_004cebc0"]
    FUN_006939f0 -->|"call"| FUN_004cebc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00694390` | `—` | `0x694390` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x693a29` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x693a5d` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x693a70` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x693aa2` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x693ab8` | No | No |  |
| `FUN_004cebc0` | `—` | `0x4cebc0` | `0x693acb` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x693b1d` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x693b33` | No | No |  |
| `FUN_004cebc0` | `—` | `0x4cebc0` | `0x693b46` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6945c6` | FUN_00694390 | — | UNCONDITIONAL_CALL | Yes | Yes |
