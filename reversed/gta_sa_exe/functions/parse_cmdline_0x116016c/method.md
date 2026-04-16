# Function: `parse_cmdline`

| Property | Value |
| -------- | ----- |
| **Address** | `0x116016c` |
| **Signature** | `undefined parse_cmdline(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _parse_cmdline

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 59 | **Edges:** 90

```mermaid
flowchart TD
    BB0["Block 0\n0x116016c\n0x1160184"]
    BB1["Block 1\n0x1160186\n0x116018d"]
    BB2["Block 2\n0x116018f\n0x1160192"]
    BB3["Block 3\n0x11601a2\n0x11601a6"]
    BB4["Block 4\n0x11601a8\n0x11601ac"]
    BB5["Block 5\n0x11601ad\n0x11601ba"]
    BB6["Block 6\n0x11601bc\n0x11601c0"]
    BB7["Block 7\n0x11601c2\n0x11601c6"]
    BB8["Block 8\n0x11601c7\n0x11601c7"]
    BB9["Block 9\n0x11601c8\n0x11601cd"]
    BB10["Block 10\n0x1160201\n0x1160202"]
    BB11["Block 11\n0x1160194\n0x11601a0"]
    BB12["Block 12\n0x11601cf\n0x11601d1"]
    BB13["Block 13\n0x11601d3\n0x11601d6"]
    BB14["Block 14\n0x11601d8\n0x11601db"]
    BB15["Block 15\n0x11601dd\n0x11601df"]
    BB16["Block 16\n0x11601e1\n0x11601e1"]
    BB17["Block 17\n0x11601e5\n0x11601e5"]
    BB18["Block 18\n0x11601e9\n0x11601ec"]
    BB19["Block 19\n0x11601f2\n0x11601f7"]
    BB20["Block 20\n0x11601f9\n0x11601fc"]
    BB21["Block 21\n0x11601fe\n0x11601ff"]
    BB22["Block 22\n0x1160204\n0x1160207"]
    BB23["Block 23\n0x116020d\n0x1160211"]
    BB24["Block 24\n0x1160213\n0x116021a"]
    BB25["Block 25\n0x116021c\n0x116021c"]
    BB26["Block 26\n0x116021e\n0x1160223"]
    BB27["Block 27\n0x1160227\n0x116022a"]
    BB28["Block 28\n0x1160225\n0x1160226"]
    BB29["Block 29\n0x116022c\n0x116022f"]
    BB30["Block 30\n0x1160231\n0x1160234"]
    BB31["Block 31\n0x1160236\n0x116023a"]
    BB32["Block 32\n0x116023c\n0x1160242"]
    BB33["Block 33\n0x1160248\n0x1160248"]
    BB34["Block 34\n0x116024a\n0x1160252"]
    BB35["Block 35\n0x1160255\n0x1160255"]
    BB36["Block 36\n0x1160259\n0x1160259"]
    BB37["Block 37\n0x116025b\n0x116025d"]
    BB38["Block 38\n0x116025f\n0x1160262"]
    BB39["Block 39\n0x1160263\n0x1160266"]
    BB40["Block 40\n0x1160268\n0x116026c"]
    BB41["Block 41\n0x116026e\n0x1160272"]
    BB42["Block 42\n0x1160274\n0x1160277"]
    BB43["Block 43\n0x1160279\n0x116027c"]
    BB44["Block 44\n0x11602b6\n0x11602b8"]
    BB45["Block 45\n0x11602ba\n0x11602bd"]
    BB46["Block 46\n0x11602be\n0x11602c3"]
    BB47["Block 47\n0x116027e\n0x1160280"]
    BB48["Block 48\n0x1160282\n0x1160284"]
    BB49["Block 49\n0x116029f\n0x11602a9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB17
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB2
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB2
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB19
    BB22 -->|"branch false"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB27
    BB29 -->|"branch false"| BB36
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB36
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB44
    BB41 -->|"branch false"| BB47
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB18
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 9 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x116016c | 0x1160184 | 0 | 2 |
| 1 | 0x1160186 | 0x116018d | 1 | 1 |
| 2 | 0x116018f | 0x1160192 | 4 | 2 |
| 3 | 0x11601a2 | 0x11601a6 | 1 | 2 |
| 4 | 0x11601a8 | 0x11601ac | 1 | 1 |
| 5 | 0x11601ad | 0x11601ba | 2 | 2 |
| 6 | 0x11601bc | 0x11601c0 | 1 | 2 |
| 7 | 0x11601c2 | 0x11601c6 | 1 | 1 |
| 8 | 0x11601c7 | 0x11601c7 | 2 | 1 |
| 9 | 0x11601c8 | 0x11601cd | 2 | 2 |
| 10 | 0x1160201 | 0x1160202 | 1 | 1 |
| 11 | 0x1160194 | 0x11601a0 | 1 | 1 |
| 12 | 0x11601cf | 0x11601d1 | 2 | 2 |
| 13 | 0x11601d3 | 0x11601d6 | 1 | 2 |
| 14 | 0x11601d8 | 0x11601db | 1 | 2 |
| 15 | 0x11601dd | 0x11601df | 2 | 2 |
| 16 | 0x11601e1 | 0x11601e1 | 1 | 1 |
| 17 | 0x11601e5 | 0x11601e5 | 3 | 1 |
| 18 | 0x11601e9 | 0x11601ec | 2 | 2 |
| 19 | 0x11601f2 | 0x11601f7 | 2 | 2 |
| 20 | 0x11601f9 | 0x11601fc | 1 | 2 |
| 21 | 0x11601fe | 0x11601ff | 2 | 1 |
| 22 | 0x1160204 | 0x1160207 | 1 | 2 |
| 23 | 0x116020d | 0x1160211 | 1 | 2 |
| 24 | 0x1160213 | 0x116021a | 1 | 1 |
| 25 | 0x116021c | 0x116021c | 2 | 1 |
| 26 | 0x116021e | 0x1160223 | 2 | 1 |
| 27 | 0x1160227 | 0x116022a | 2 | 2 |
| 28 | 0x1160225 | 0x1160226 | 1 | 1 |
| 29 | 0x116022c | 0x116022f | 1 | 2 |
| 30 | 0x1160231 | 0x1160234 | 1 | 2 |
| 31 | 0x1160236 | 0x116023a | 1 | 2 |
| 32 | 0x116023c | 0x1160242 | 1 | 2 |
| 33 | 0x1160248 | 0x1160248 | 2 | 1 |
| 34 | 0x116024a | 0x1160252 | 2 | 1 |
| 35 | 0x1160255 | 0x1160255 | 2 | 1 |
| 36 | 0x1160259 | 0x1160259 | 3 | 2 |
| 37 | 0x116025b | 0x116025d | 1 | 2 |
| 38 | 0x116025f | 0x1160262 | 1 | 1 |
| 39 | 0x1160263 | 0x1160266 | 2 | 1 |
| 40 | 0x1160268 | 0x116026c | 1 | 2 |
| 41 | 0x116026e | 0x1160272 | 1 | 2 |
| 42 | 0x1160274 | 0x1160277 | 1 | 2 |
| 43 | 0x1160279 | 0x116027c | 1 | 2 |
| 44 | 0x11602b6 | 0x11602b8 | 3 | 2 |
| 45 | 0x11602ba | 0x11602bd | 1 | 1 |
| 46 | 0x11602be | 0x11602c3 | 2 | 1 |
| 47 | 0x116027e | 0x1160280 | 2 | 2 |
| 48 | 0x1160282 | 0x1160284 | 1 | 2 |
| 49 | 0x116029f | 0x11602a9 | 1 | 2 |
| 50 | 0x11602ab | 0x11602ac | 1 | 1 |
| 51 | 0x1160286 | 0x1160290 | 1 | 2 |
| 52 | 0x1160292 | 0x1160296 | 1 | 1 |
| 53 | 0x1160298 | 0x116029d | 2 | 1 |
| 54 | 0x11602ae | 0x11602ae | 3 | 1 |
| 55 | 0x11602b0 | 0x11602b1 | 2 | 1 |
| 56 | 0x11602c8 | 0x11602cd | 2 | 2 |
| 57 | 0x11602cf | 0x11602cf | 1 | 1 |
| 58 | 0x11602d2 | 0x11602d7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 10 |
| `bVar2` | local | 5 |
| `bVar5` | local | 4 |
| `in_EAX` | local | 5 |
| `in_ECX` | local | 21 |
| `param_1` | param | 8 |
| `param_2` | param | 1 |
| `pbVar3` | local | 23 |
| `pbVar4` | local | 5 |
| `uVar6` | local | 6 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x10000077, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x10000077, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x10000077, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    parse_cmdline["parse_cmdline"]
    __setargv_caller["__setargv"]
    __setargv_caller --> parse_cmdline
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__setargv` | `—` | `0x11602d8` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x116032c` | __setargv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116035d` | __setargv | — | UNCONDITIONAL_CALL | Yes | Yes |
