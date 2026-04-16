# Function: `FUN_00500ab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x500ab0` |
| **Signature** | `undefined FUN_00500ab0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x500ab0\n0x500ad3"]
    BB1["Block 1\n0x500add\n0x500add"]
    BB2["Block 2\n0x500ad5\n0x500adb"]
    BB3["Block 3\n0x500ae3\n0x500aea"]
    BB4["Block 4\n0x500aec\n0x500aec"]
    BB5["Block 5\n0x500aee\n0x500afb"]
    BB6["Block 6\n0x500afd\n0x500afd"]
    BB7["Block 7\n0x500aff\n0x500b0e"]
    BB8["Block 8\n0x500b10\n0x500b1d"]
    BB9["Block 9\n0x500b1f\n0x500b1f"]
    BB10["Block 10\n0x500b21\n0x500b30"]
    BB11["Block 11\n0x500b32\n0x500b3a"]
    BB12["Block 12\n0x500b3c\n0x500b49"]
    BB13["Block 13\n0x500b4b\n0x500b4b"]
    BB14["Block 14\n0x500b4d\n0x500b5c"]
    BB15["Block 15\n0x500b68\n0x500b73"]
    BB16["Block 16\n0x500b75\n0x500b7d"]
    BB17["Block 17\n0x500b5e\n0x500b66"]
    BB18["Block 18\n0x500b83\n0x500b87"]
    BB19["Block 19\n0x500b89\n0x500b96"]
    BB20["Block 20\n0x500b98\n0x500b98"]
    BB21["Block 21\n0x500b9a\n0x500ba7"]
    BB22["Block 22\n0x500bc1\n0x500bcc"]
    BB23["Block 23\n0x500beb\n0x500c06"]
    BB24["Block 24\n0x500bce\n0x500be9"]
    BB25["Block 25\n0x500ba9\n0x500bbf"]
    BB26["Block 26\n0x500c0a\n0x500c11"]
    BB27["Block 27\n0x500c13\n0x500c1a"]
    BB28["Block 28\n0x500c38\n0x500c7b"]
    BB29["Block 29\n0x500c7d\n0x500c96"]
    BB30["Block 30\n0x500c99\n0x500ccf"]
    BB31["Block 31\n0x500c1c\n0x500c35"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB18
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB26
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x500ab0 | 0x500ad3 | 0 | 2 |
| 1 | 0x500add | 0x500add | 1 | 1 |
| 2 | 0x500ad5 | 0x500adb | 1 | 1 |
| 3 | 0x500ae3 | 0x500aea | 2 | 2 |
| 4 | 0x500aec | 0x500aec | 1 | 1 |
| 5 | 0x500aee | 0x500afb | 2 | 2 |
| 6 | 0x500afd | 0x500afd | 1 | 1 |
| 7 | 0x500aff | 0x500b0e | 2 | 2 |
| 8 | 0x500b10 | 0x500b1d | 1 | 2 |
| 9 | 0x500b1f | 0x500b1f | 1 | 1 |
| 10 | 0x500b21 | 0x500b30 | 2 | 2 |
| 11 | 0x500b32 | 0x500b3a | 1 | 1 |
| 12 | 0x500b3c | 0x500b49 | 2 | 2 |
| 13 | 0x500b4b | 0x500b4b | 1 | 1 |
| 14 | 0x500b4d | 0x500b5c | 2 | 2 |
| 15 | 0x500b68 | 0x500b73 | 1 | 2 |
| 16 | 0x500b75 | 0x500b7d | 1 | 1 |
| 17 | 0x500b5e | 0x500b66 | 1 | 1 |
| 18 | 0x500b83 | 0x500b87 | 4 | 2 |
| 19 | 0x500b89 | 0x500b96 | 1 | 2 |
| 20 | 0x500b98 | 0x500b98 | 1 | 1 |
| 21 | 0x500b9a | 0x500ba7 | 2 | 2 |
| 22 | 0x500bc1 | 0x500bcc | 1 | 2 |
| 23 | 0x500beb | 0x500c06 | 1 | 1 |
| 24 | 0x500bce | 0x500be9 | 1 | 1 |
| 25 | 0x500ba9 | 0x500bbf | 1 | 1 |
| 26 | 0x500c0a | 0x500c11 | 4 | 2 |
| 27 | 0x500c13 | 0x500c1a | 1 | 2 |
| 28 | 0x500c38 | 0x500c7b | 1 | 2 |
| 29 | 0x500c7d | 0x500c96 | 1 | 0 |
| 30 | 0x500c99 | 0x500ccf | 1 | 0 |
| 31 | 0x500c1c | 0x500c35 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_8` | local | 5 |
| `fVar1` | local | 6 |
| `fVar3` | local | 12 |
| `fVar5` | local | 3 |
| `iVar2` | local | 1 |
| `param_1` | param | 8 |
| `sVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x5403f0, 8) |
| call_arg | callee: (ram, 0x540080, 8) |
| call_arg | callee: (ram, 0x540080, 8) |
| call_arg | callee: (ram, 0x5403f0, 8) |
| call_arg | callee: (ram, 0x540080, 8) |
| call_arg | callee: (ram, 0x5403f0, 8) |
| call_arg | callee: (ram, 0x4fa630, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d9d90, 8) |
| call_arg | callee: (ram, 0x4fa630, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4fa630, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00500ab0["FUN_00500ab0"]
    FUN_00501e10_caller["FUN_00501e10"]
    FUN_00501e10_caller --> FUN_00500ab0
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00500ab0 -->|"call"| FUN_0053fb70_callee
    FUN_005403f0_callee["FUN_005403f0"]
    FUN_00500ab0 -->|"call"| FUN_005403f0_callee
    FUN_00540080_callee["FUN_00540080"]
    FUN_00500ab0 -->|"call"| FUN_00540080_callee
    FUN_00540080_callee["FUN_00540080"]
    FUN_00500ab0 -->|"call"| FUN_00540080_callee
    FUN_005403f0_callee["FUN_005403f0"]
    FUN_00500ab0 -->|"call"| FUN_005403f0_callee
    FUN_00540080_callee["FUN_00540080"]
    FUN_00500ab0 -->|"call"| FUN_00540080_callee
    FUN_005403f0_callee["FUN_005403f0"]
    FUN_00500ab0 -->|"call"| FUN_005403f0_callee
    FUN_004fa630_callee["FUN_004fa630"]
    FUN_00500ab0 -->|"call"| FUN_004fa630_callee
    FUN_004d9d90_callee["FUN_004d9d90"]
    FUN_00500ab0 -->|"call"| FUN_004d9d90_callee
    FUN_004fa630_callee["FUN_004fa630"]
    FUN_00500ab0 -->|"call"| FUN_004fa630_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_00500ab0 -->|"call"| FUN_004d9e50_callee
    FUN_004fa630_callee["FUN_004fa630"]
    FUN_00500ab0 -->|"call"| FUN_004fa630_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00501e10` | `—` | `0x501e10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x500aba` | No | No |  |
| `FUN_005403f0` | `—` | `0x5403f0` | `0x500bb3` | No | No |  |
| `FUN_00540080` | `—` | `0x540080` | `0x500bba` | No | No |  |
| `FUN_00540080` | `—` | `0x540080` | `0x500bce` | No | No |  |
| `FUN_005403f0` | `—` | `0x5403f0` | `0x500be4` | No | No |  |
| `FUN_00540080` | `—` | `0x540080` | `0x500beb` | No | No |  |
| `FUN_005403f0` | `—` | `0x5403f0` | `0x500bf2` | No | No |  |
| `FUN_004fa630` | `—` | `0x4fa630` | `0x500c2a` | No | No |  |
| `FUN_004d9d90` | `—` | `0x4d9d90` | `0x500c58` | No | No |  |
| `FUN_004fa630` | `—` | `0x4fa630` | `0x500c8b` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x500c9e` | No | No |  |
| `FUN_004fa630` | `—` | `0x4fa630` | `0x500cc4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x501f5b` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
