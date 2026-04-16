# Function: `FUN_007e4f60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e4f60` |
| **Signature** | `undefined FUN_007e4f60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x7e4f60\n0x7e4f74"]
    BB1["Block 1\n0x7e500d\n0x7e500f"]
    BB2["Block 2\n0x7e50db\n0x7e50dd"]
    BB3["Block 3\n0x7e50e3\n0x7e50e8"]
    BB4["Block 4\n0x7e50ee\n0x7e510c"]
    BB5["Block 5\n0x7e510c\n0x7e510c"]
    BB6["Block 6\n0x7e5112\n0x7e5139"]
    BB7["Block 7\n0x7e5015\n0x7e5033"]
    BB8["Block 8\n0x7e5033\n0x7e5033"]
    BB9["Block 9\n0x7e5035\n0x7e505c"]
    BB10["Block 10\n0x7e505e\n0x7e5060"]
    BB11["Block 11\n0x7e5062\n0x7e5078"]
    BB12["Block 12\n0x7e507b\n0x7e508b"]
    BB13["Block 13\n0x7e509b\n0x7e509e"]
    BB14["Block 14\n0x7e508d\n0x7e5097"]
    BB15["Block 15\n0x7e50a0\n0x7e50a0"]
    BB16["Block 16\n0x7e50a2\n0x7e50b4"]
    BB17["Block 17\n0x7e5233\n0x7e523a"]
    BB18["Block 18\n0x7e50ba\n0x7e50d6"]
    BB19["Block 19\n0x7e4f7a\n0x7e4f85"]
    BB20["Block 20\n0x7e4f88\n0x7e4f8f"]
    BB21["Block 21\n0x7e5140\n0x7e5165"]
    BB22["Block 22\n0x7e51b1\n0x7e523a"]
    BB23["Block 23\n0x7e4f95\n0x7e4faf"]
    BB24["Block 24\n0x7e4fb1\n0x7e4fd8"]
    BB25["Block 25\n0x7e4fda\n0x7e4fdc"]
    BB26["Block 26\n0x7e4fde\n0x7e4ff4"]
    BB27["Block 27\n0x7e4ff7\n0x7e4ffd"]
    BB28["Block 28\n0x7e5000\n0x7e5002"]
    BB29["Block 29\n0x7e5233\n0x7e523a"]
    BB30["Block 30\n0x7e5167\n0x7e516f"]
    BB31["Block 31\n0x7e5171\n0x7e5177"]
    BB32["Block 32\n0x7e5179\n0x7e517b"]
    BB33["Block 33\n0x7e517d\n0x7e5183"]
    BB34["Block 34\n0x7e519b\n0x7e51b0"]
    BB35["Block 35\n0x7e5185\n0x7e519a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB19
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB20
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB20
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB25
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB8
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB29
    BB18 -->|"fallthrough"| BB28
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB30
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e4f60 | 0x7e4f74 | 0 | 2 |
| 1 | 0x7e500d | 0x7e500f | 1 | 2 |
| 2 | 0x7e50db | 0x7e50dd | 1 | 2 |
| 3 | 0x7e50e3 | 0x7e50e8 | 1 | 2 |
| 4 | 0x7e50ee | 0x7e510c | 1 | 1 |
| 5 | 0x7e510c | 0x7e510c | 2 | 2 |
| 6 | 0x7e5112 | 0x7e5139 | 1 | 1 |
| 7 | 0x7e5015 | 0x7e5033 | 1 | 1 |
| 8 | 0x7e5033 | 0x7e5033 | 2 | 2 |
| 9 | 0x7e5035 | 0x7e505c | 1 | 1 |
| 10 | 0x7e505e | 0x7e5060 | 1 | 2 |
| 11 | 0x7e5062 | 0x7e5078 | 1 | 1 |
| 12 | 0x7e507b | 0x7e508b | 2 | 2 |
| 13 | 0x7e509b | 0x7e509e | 1 | 2 |
| 14 | 0x7e508d | 0x7e5097 | 1 | 2 |
| 15 | 0x7e50a0 | 0x7e50a0 | 2 | 1 |
| 16 | 0x7e50a2 | 0x7e50b4 | 3 | 2 |
| 17 | 0x7e5233 | 0x7e523a | 1 | 0 |
| 18 | 0x7e50ba | 0x7e50d6 | 1 | 1 |
| 19 | 0x7e4f7a | 0x7e4f85 | 1 | 1 |
| 20 | 0x7e4f88 | 0x7e4f8f | 3 | 2 |
| 21 | 0x7e5140 | 0x7e5165 | 1 | 2 |
| 22 | 0x7e51b1 | 0x7e523a | 1 | 0 |
| 23 | 0x7e4f95 | 0x7e4faf | 1 | 2 |
| 24 | 0x7e4fb1 | 0x7e4fd8 | 2 | 2 |
| 25 | 0x7e4fda | 0x7e4fdc | 3 | 2 |
| 26 | 0x7e4fde | 0x7e4ff4 | 1 | 1 |
| 27 | 0x7e4ff7 | 0x7e4ffd | 2 | 1 |
| 28 | 0x7e5000 | 0x7e5002 | 2 | 2 |
| 29 | 0x7e5233 | 0x7e523a | 1 | 0 |
| 30 | 0x7e5167 | 0x7e516f | 2 | 2 |
| 31 | 0x7e5171 | 0x7e5177 | 1 | 2 |
| 32 | 0x7e5179 | 0x7e517b | 2 | 2 |
| 33 | 0x7e517d | 0x7e5183 | 1 | 2 |
| 34 | 0x7e519b | 0x7e51b0 | 2 | 0 |
| 35 | 0x7e5185 | 0x7e519a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 3 |
| `bVar4` | local | 1 |
| `iVar6` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 34 |
| `uStack_4` | local | 6 |
| `uStack_5` | local | 6 |
| `uStack_6` | local | 6 |
| `uStack_7` | local | 6 |
| `uStack_8` | local | 6 |
| `uStack_9` | local | 6 |
| `uStack_a` | local | 6 |
| `uStack_b` | local | 6 |
| `uStack_c` | local | 6 |
| `uVar1` | local | 5 |
| `uVar2` | local | 3 |
| `uVar5` | local | 5 |
| `uVar7` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7e1bf0, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7e19f0, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7e1bf0, 8) |
| call_arg | callee: (ram, 0x7d3620, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d3550, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d2100, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007e4f60["FUN_007e4f60"]
    FUN_007d43e0_caller["FUN_007d43e0"]
    FUN_007d43e0_caller --> FUN_007e4f60
    FUN_007d3ab0_caller["FUN_007d3ab0"]
    FUN_007d3ab0_caller --> FUN_007e4f60
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007e4f60 -->|"call"| FUN_007d34f0_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e4f60 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e4f60 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e4f60 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e4f60 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e4f60 -->|"call"| FUN_007d2e30_callee
    FUN_007e1bf0_callee["FUN_007e1bf0"]
    FUN_007e4f60 -->|"call"| FUN_007e1bf0_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e4f60 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e4f60 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e4f60 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e4f60 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e4f60 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e4f60 -->|"call"| FUN_007da850_callee
    FUN_007e19f0_callee["FUN_007e19f0"]
    FUN_007e4f60 -->|"call"| FUN_007e19f0_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e4f60 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e4f60 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e4f60 -->|"call"| FUN_007d2e30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d43e0` | `—` | `0x7d43e0` |
| `FUN_007d3ab0` | `—` | `0x7d3ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7e4f80` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e4f9b` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e4fc0` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e4fc8` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e4fe7` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e4fef` | No | No |  |
| `FUN_007e1bf0` | `—` | `0x7e1bf0` | `0x7e4ff8` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e501b` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e5044` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e504c` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e506b` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e5073` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e50aa` | No | No |  |
| `FUN_007e19f0` | `—` | `0x7e19f0` | `0x7e50bf` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e50f4` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e5121` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e5129` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e5148` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e5155` | No | No |  |
| `FUN_007e1bf0` | `—` | `0x7e1bf0` | `0x7e515b` | No | No |  |
| `FUN_007d3620` | `—` | `0x7d3620` | `0x7e518b` | No | No |  |
| `FUN_007d3550` | `—` | `0x7d3550` | `0x7e51a1` | No | No |  |
| `FUN_007d2100` | `—` | `0x7d2100` | `0x7e522b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d3ce8` | FUN_007d3ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d45a4` | FUN_007d43e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
