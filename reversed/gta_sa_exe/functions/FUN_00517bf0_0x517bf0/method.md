# Function: `FUN_00517bf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x517bf0` |
| **Signature** | `undefined FUN_00517bf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x517bf0\n0x517c04"]
    BB1["Block 1\n0x517c06\n0x517c06"]
    BB2["Block 2\n0x517c0c\n0x517c1d"]
    BB3["Block 3\n0x517c23\n0x517c74"]
    BB4["Block 4\n0x517c76\n0x517c7f"]
    BB5["Block 5\n0x517c81\n0x517c84"]
    BB6["Block 6\n0x517c86\n0x517ca1"]
    BB7["Block 7\n0x517ca3\n0x517ca3"]
    BB8["Block 8\n0x517ca6\n0x517cae"]
    BB9["Block 9\n0x517cb0\n0x517cb0"]
    BB10["Block 10\n0x517cb2\n0x517cc1"]
    BB11["Block 11\n0x517cc7\n0x517ccd"]
    BB12["Block 12\n0x517d6f\n0x517d72"]
    BB13["Block 13\n0x517d74\n0x517d7e"]
    BB14["Block 14\n0x517cd3\n0x517ce5"]
    BB15["Block 15\n0x517ceb\n0x517cef"]
    BB16["Block 16\n0x517cf1\n0x517d3b"]
    BB17["Block 17\n0x517d3c\n0x517d40"]
    BB18["Block 18\n0x517d42\n0x517d46"]
    BB19["Block 19\n0x517d48\n0x517d48"]
    BB20["Block 20\n0x517d4f\n0x517d53"]
    BB21["Block 21\n0x517d55\n0x517d5a"]
    BB22["Block 22\n0x517d5c\n0x517d5e"]
    BB23["Block 23\n0x517d60\n0x517d6d"]
    BB24["Block 24\n0x517d81\n0x517d84"]
    BB25["Block 25\n0x517d86\n0x517d90"]
    BB26["Block 26\n0x517d94\n0x517d9a"]
    BB27["Block 27\n0x517d9c\n0x517da0"]
    BB28["Block 28\n0x517da6\n0x517dab"]
    BB29["Block 29\n0x517dad\n0x517db0"]
    BB30["Block 30\n0x517db2\n0x517dc9"]
    BB31["Block 31\n0x517dcc\n0x517ddc"]
    BB32["Block 32\n0x517e71\n0x517e71"]
    BB33["Block 33\n0x517e68\n0x517e6f"]
    BB34["Block 34\n0x517e0a\n0x517e1d"]
    BB35["Block 35\n0x517e1f\n0x517e2c"]
    BB36["Block 36\n0x517de3\n0x517df7"]
    BB37["Block 37\n0x517e2e\n0x517e66"]
    BB38["Block 38\n0x517df9\n0x517e08"]
    BB39["Block 39\n0x517e74\n0x517e74"]
    BB40["Block 40\n0x517e77\n0x517e8b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB26
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB26
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB24
    BB14 -->|"branch false"| BB26
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"switch case"| BB36
    BB31 -->|"switch case"| BB34
    BB31 -->|"switch case"| BB33
    BB31 -->|"switch case"| BB32
    BB31 -->|"switch case"| BB40
    BB32 -->|"fallthrough"| BB39
    BB33 -->|"fallthrough"| BB40
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB40
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB40
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x517bf0 | 0x517c04 | 0 | 2 |
| 1 | 0x517c06 | 0x517c06 | 1 | 1 |
| 2 | 0x517c0c | 0x517c1d | 2 | 2 |
| 3 | 0x517c23 | 0x517c74 | 1 | 2 |
| 4 | 0x517c76 | 0x517c7f | 1 | 2 |
| 5 | 0x517c81 | 0x517c84 | 1 | 2 |
| 6 | 0x517c86 | 0x517ca1 | 2 | 2 |
| 7 | 0x517ca3 | 0x517ca3 | 1 | 1 |
| 8 | 0x517ca6 | 0x517cae | 4 | 2 |
| 9 | 0x517cb0 | 0x517cb0 | 1 | 1 |
| 10 | 0x517cb2 | 0x517cc1 | 3 | 2 |
| 11 | 0x517cc7 | 0x517ccd | 1 | 2 |
| 12 | 0x517d6f | 0x517d72 | 1 | 2 |
| 13 | 0x517d74 | 0x517d7e | 1 | 1 |
| 14 | 0x517cd3 | 0x517ce5 | 1 | 2 |
| 15 | 0x517ceb | 0x517cef | 1 | 2 |
| 16 | 0x517cf1 | 0x517d3b | 1 | 1 |
| 17 | 0x517d3c | 0x517d40 | 2 | 2 |
| 18 | 0x517d42 | 0x517d46 | 1 | 2 |
| 19 | 0x517d48 | 0x517d48 | 1 | 1 |
| 20 | 0x517d4f | 0x517d53 | 3 | 2 |
| 21 | 0x517d55 | 0x517d5a | 1 | 2 |
| 22 | 0x517d5c | 0x517d5e | 1 | 2 |
| 23 | 0x517d60 | 0x517d6d | 1 | 1 |
| 24 | 0x517d81 | 0x517d84 | 2 | 2 |
| 25 | 0x517d86 | 0x517d90 | 1 | 1 |
| 26 | 0x517d94 | 0x517d9a | 8 | 2 |
| 27 | 0x517d9c | 0x517da0 | 1 | 1 |
| 28 | 0x517da6 | 0x517dab | 2 | 2 |
| 29 | 0x517dad | 0x517db0 | 1 | 2 |
| 30 | 0x517db2 | 0x517dc9 | 1 | 1 |
| 31 | 0x517dcc | 0x517ddc | 3 | 5 |
| 32 | 0x517e71 | 0x517e71 | 1 | 1 |
| 33 | 0x517e68 | 0x517e6f | 1 | 1 |
| 34 | 0x517e0a | 0x517e1d | 1 | 2 |
| 35 | 0x517e1f | 0x517e2c | 1 | 1 |
| 36 | 0x517de3 | 0x517df7 | 1 | 2 |
| 37 | 0x517e2e | 0x517e66 | 2 | 1 |
| 38 | 0x517df9 | 0x517e08 | 1 | 1 |
| 39 | 0x517e74 | 0x517e74 | 2 | 1 |
| 40 | 0x517e77 | 0x517e8b | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar7` | local | 9 |
| `cVar4` | local | 3 |
| `fStack_10` | local | 6 |
| `fStack_4` | local | 3 |
| `fStack_8` | local | 3 |
| `fStack_c` | local | 3 |
| `fVar2` | local | 3 |
| `fVar6` | local | 4 |
| `fVar8` | local | 1 |
| `iVar1` | local | 2 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x50eae0, 8) |
| global_write | addr: (unique, 0x100002ec, 4) |
| call_arg | callee: (ram, 0x50eae0, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000318, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00517bf0["FUN_00517bf0"]
    FUN_0051d3e0_caller["FUN_0051d3e0"]
    FUN_0051d3e0_caller --> FUN_00517bf0
    FUN_0050eae0_callee["FUN_0050eae0"]
    FUN_00517bf0 -->|"call"| FUN_0050eae0_callee
    FUN_0050eae0_callee["FUN_0050eae0"]
    FUN_00517bf0 -->|"call"| FUN_0050eae0_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_00517bf0 -->|"call"| FUN_0056a490_callee
    None_callee[""]
    FUN_00517bf0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0051d3e0` | `—` | `0x51d3e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0050eae0` | `—` | `0x50eae0` | `0x517c2b` | No | No |  |
| `FUN_0050eae0` | `—` | `0x50eae0` | `0x517d08` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x517d2d` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x517e4a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51d44f` | FUN_0051d3e0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cb84` | — | FUN_00517bf0 | — | READ | Yes | Yes |
