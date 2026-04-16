# Function: `FUN_00527d0d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x527d0d` |
| **Signature** | `undefined FUN_00527d0d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x527d0d\n0x527d93"]
    BB1["Block 1\n0x527d95\n0x527daf"]
    BB2["Block 2\n0x527db4\n0x527dee"]
    BB3["Block 3\n0x527df0\n0x527df8"]
    BB4["Block 4\n0x527e16\n0x527e18"]
    BB5["Block 5\n0x527dfa\n0x527dfb"]
    BB6["Block 6\n0x527e0b\n0x527e14"]
    BB7["Block 7\n0x527dfd\n0x527dfe"]
    BB8["Block 8\n0x527e00\n0x527e09"]
    BB9["Block 9\n0x527e1d\n0x527e23"]
    BB10["Block 10\n0x527e26\n0x527e2d"]
    BB11["Block 11\n0x527e2f\n0x527e3b"]
    BB12["Block 12\n0x527e42\n0x527e49"]
    BB13["Block 13\n0x527e4b\n0x527e67"]
    BB14["Block 14\n0x527e6e\n0x527e75"]
    BB15["Block 15\n0x527e77\n0x527ec5"]
    BB16["Block 16\n0x527ecc\n0x527ed1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x527d0d | 0x527d93 | 0 | 2 |
| 1 | 0x527d95 | 0x527daf | 1 | 1 |
| 2 | 0x527db4 | 0x527dee | 2 | 2 |
| 3 | 0x527df0 | 0x527df8 | 1 | 2 |
| 4 | 0x527e16 | 0x527e18 | 1 | 1 |
| 5 | 0x527dfa | 0x527dfb | 1 | 2 |
| 6 | 0x527e0b | 0x527e14 | 1 | 1 |
| 7 | 0x527dfd | 0x527dfe | 1 | 2 |
| 8 | 0x527e00 | 0x527e09 | 1 | 1 |
| 9 | 0x527e1d | 0x527e23 | 4 | 1 |
| 10 | 0x527e26 | 0x527e2d | 2 | 2 |
| 11 | 0x527e2f | 0x527e3b | 1 | 1 |
| 12 | 0x527e42 | 0x527e49 | 2 | 2 |
| 13 | 0x527e4b | 0x527e67 | 1 | 1 |
| 14 | 0x527e6e | 0x527e75 | 2 | 2 |
| 15 | 0x527e77 | 0x527ec5 | 1 | 1 |
| 16 | 0x527ecc | 0x527ed1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack0000002c` | local | 12 |
| `fStack00000030` | local | 12 |
| `fStack00000034` | local | 12 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 2 |
| `pfVar1` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53cc70, 8) |
| global_write | addr: (unique, 0x10000134, 4) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| global_write | addr: (unique, 0x10000142, 4) |
| call_arg | callee: (ram, 0x509df0, 8) |
| global_write | addr: (unique, 0x10000146, 4) |
| global_write | addr: (unique, 0x10000152, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000156, 4) |
| call_arg | callee: (ram, 0x520e40, 8) |
| call_arg | callee: (ram, 0x520e40, 8) |
| call_arg | callee: (ram, 0x520690, 8) |
| global_write | addr: (unique, 0x1000015a, 4) |
| global_write | addr: (unique, 0x1000015e, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000162, 4) |
| global_write | addr: (unique, 0x10000166, 4) |
| global_write | addr: (unique, 0x10000172, 4) |
| global_write | addr: (unique, 0x10000176, 4) |
| global_write | addr: (unique, 0x1000017a, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x509ce0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00527d0d["FUN_00527d0d"]
    FUN_00401c8e_caller["FUN_00401c8e"]
    FUN_00401c8e_caller --> FUN_00527d0d
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_00527d0d -->|"call"| FUN_0053cc70_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_00527d0d -->|"call"| FUN_0053cc70_callee
    FUN_00509df0_callee["FUN_00509df0"]
    FUN_00527d0d -->|"call"| FUN_00509df0_callee
    FUN_00520e40_callee["FUN_00520e40"]
    FUN_00527d0d -->|"call"| FUN_00520e40_callee
    FUN_00520e40_callee["FUN_00520e40"]
    FUN_00527d0d -->|"call"| FUN_00520e40_callee
    FUN_00520690_callee["FUN_00520690"]
    FUN_00527d0d -->|"call"| FUN_00520690_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00527d0d -->|"call"| FUN_0059c910_callee
    FUN_00509ce0_callee["FUN_00509ce0"]
    FUN_00527d0d -->|"call"| FUN_00509ce0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401c8e` | `—` | `0x401c8e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x527d57` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x527d7e` | No | No |  |
| `FUN_00509df0` | `—` | `0x509df0` | `0x527daf` | No | No |  |
| `FUN_00520e40` | `—` | `0x520e40` | `0x527e04` | No | No |  |
| `FUN_00520e40` | `—` | `0x520e40` | `0x527e0f` | No | No |  |
| `FUN_00520690` | `—` | `0x520690` | `0x527e18` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x527eb9` | No | No |  |
| `FUN_00509ce0` | `—` | `0x509ce0` | `0x527ec0` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x527d01` | FUN_00526fc0 | — | CONDITIONAL_JUMP | No | Yes |
| `0x401c98` | FUN_00401c8e | — | UNCONDITIONAL_CALL | Yes | Yes |
