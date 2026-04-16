# Function: `FUN_004e3a00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e3a00` |
| **Signature** | `undefined FUN_004e3a00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x4e3a00\n0x4e3a0a"]
    BB1["Block 1\n0x4e3a10\n0x4e3a1f"]
    BB2["Block 2\n0x4e3a21\n0x4e3a39"]
    BB3["Block 3\n0x4e3a3b\n0x4e3a3e"]
    BB4["Block 4\n0x4e3a40\n0x4e3a47"]
    BB5["Block 5\n0x4e3a49\n0x4e3a49"]
    BB6["Block 6\n0x4e3a50\n0x4e3a5e"]
    BB7["Block 7\n0x4e3a60\n0x4e3a63"]
    BB8["Block 8\n0x4e3a65\n0x4e3a6c"]
    BB9["Block 9\n0x4e3a6e\n0x4e3a6e"]
    BB10["Block 10\n0x4e3a75\n0x4e3a95"]
    BB11["Block 11\n0x4e3c0f\n0x4e3c39"]
    BB12["Block 12\n0x4e3c3f\n0x4e3c3f"]
    BB13["Block 13\n0x4e3b6c\n0x4e3b96"]
    BB14["Block 14\n0x4e3ba3\n0x4e3bb3"]
    BB15["Block 15\n0x4e3b98\n0x4e3ba1"]
    BB16["Block 16\n0x4e3bba\n0x4e3bd3"]
    BB17["Block 17\n0x4e3bd5\n0x4e3bd8"]
    BB18["Block 18\n0x4e3bda\n0x4e3be1"]
    BB19["Block 19\n0x4e3be3\n0x4e3be3"]
    BB20["Block 20\n0x4e3bea\n0x4e3bf8"]
    BB21["Block 21\n0x4e3bfa\n0x4e3bfd"]
    BB22["Block 22\n0x4e3c07\n0x4e3c0e"]
    BB23["Block 23\n0x4e3bff\n0x4e3c06"]
    BB24["Block 24\n0x4e3a9c\n0x4e3ab4"]
    BB25["Block 25\n0x4e3aca\n0x4e3ad3"]
    BB26["Block 26\n0x4e3ab6\n0x4e3ac8"]
    BB27["Block 27\n0x4e3adc\n0x4e3af4"]
    BB28["Block 28\n0x4e3b01\n0x4e3b11"]
    BB29["Block 29\n0x4e3af6\n0x4e3aff"]
    BB30["Block 30\n0x4e3b18\n0x4e3b30"]
    BB31["Block 31\n0x4e3b32\n0x4e3b35"]
    BB32["Block 32\n0x4e3b37\n0x4e3b3e"]
    BB33["Block 33\n0x4e3b40\n0x4e3b40"]
    BB34["Block 34\n0x4e3b47\n0x4e3b55"]
    BB35["Block 35\n0x4e3b57\n0x4e3b5a"]
    BB36["Block 36\n0x4e3b64\n0x4e3b6b"]
    BB37["Block 37\n0x4e3b5c\n0x4e3b63"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"switch case"| BB24
    BB10 -->|"switch case"| BB13
    BB10 -->|"switch case"| BB11
    BB10 -->|"switch case"| BB12
    BB11 -->|"fallthrough"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e3a00 | 0x4e3a0a | 0 | 1 |
| 1 | 0x4e3a10 | 0x4e3a1f | 2 | 2 |
| 2 | 0x4e3a21 | 0x4e3a39 | 1 | 2 |
| 3 | 0x4e3a3b | 0x4e3a3e | 1 | 2 |
| 4 | 0x4e3a40 | 0x4e3a47 | 2 | 1 |
| 5 | 0x4e3a49 | 0x4e3a49 | 1 | 1 |
| 6 | 0x4e3a50 | 0x4e3a5e | 2 | 2 |
| 7 | 0x4e3a60 | 0x4e3a63 | 1 | 2 |
| 8 | 0x4e3a65 | 0x4e3a6c | 2 | 1 |
| 9 | 0x4e3a6e | 0x4e3a6e | 1 | 1 |
| 10 | 0x4e3a75 | 0x4e3a95 | 2 | 4 |
| 11 | 0x4e3c0f | 0x4e3c39 | 1 | 1 |
| 12 | 0x4e3c3f | 0x4e3c3f | 2 | 0 |
| 13 | 0x4e3b6c | 0x4e3b96 | 1 | 2 |
| 14 | 0x4e3ba3 | 0x4e3bb3 | 1 | 1 |
| 15 | 0x4e3b98 | 0x4e3ba1 | 1 | 1 |
| 16 | 0x4e3bba | 0x4e3bd3 | 2 | 2 |
| 17 | 0x4e3bd5 | 0x4e3bd8 | 1 | 2 |
| 18 | 0x4e3bda | 0x4e3be1 | 2 | 1 |
| 19 | 0x4e3be3 | 0x4e3be3 | 1 | 1 |
| 20 | 0x4e3bea | 0x4e3bf8 | 2 | 2 |
| 21 | 0x4e3bfa | 0x4e3bfd | 1 | 2 |
| 22 | 0x4e3c07 | 0x4e3c0e | 1 | 0 |
| 23 | 0x4e3bff | 0x4e3c06 | 2 | 0 |
| 24 | 0x4e3a9c | 0x4e3ab4 | 1 | 2 |
| 25 | 0x4e3aca | 0x4e3ad3 | 1 | 1 |
| 26 | 0x4e3ab6 | 0x4e3ac8 | 1 | 1 |
| 27 | 0x4e3adc | 0x4e3af4 | 2 | 2 |
| 28 | 0x4e3b01 | 0x4e3b11 | 1 | 1 |
| 29 | 0x4e3af6 | 0x4e3aff | 1 | 1 |
| 30 | 0x4e3b18 | 0x4e3b30 | 2 | 2 |
| 31 | 0x4e3b32 | 0x4e3b35 | 1 | 2 |
| 32 | 0x4e3b37 | 0x4e3b3e | 2 | 1 |
| 33 | 0x4e3b40 | 0x4e3b40 | 1 | 1 |
| 34 | 0x4e3b47 | 0x4e3b55 | 2 | 2 |
| 35 | 0x4e3b57 | 0x4e3b5a | 1 | 2 |
| 36 | 0x4e3b64 | 0x4e3b6b | 1 | 0 |
| 37 | 0x4e3b5c | 0x4e3b63 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 3 |
| `puVar3` | local | 3 |
| `sVar2` | local | 4 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e3a00["FUN_004e3a00"]
    FUN_004e50e0_caller["FUN_004e50e0"]
    FUN_004e50e0_caller --> FUN_004e3a00
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004e3a00 -->|"call"| FUN_004d9c10_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004e3a00 -->|"call"| FUN_004d9c10_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004e3a00 -->|"call"| FUN_004d9c10_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004e3a00 -->|"call"| FUN_004d9c10_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004e3a00 -->|"call"| FUN_004d9c10_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004e3a00 -->|"call"| FUN_004d9c10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e50e0` | `—` | `0x4e50e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4e3a79` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4e3aa9` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4e3ae9` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4e3b79` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4e3b8b` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4e3c1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e527f` | FUN_004e50e0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb613ee` | — | FUN_004e3a00 | — | DATA | Yes | Yes |
