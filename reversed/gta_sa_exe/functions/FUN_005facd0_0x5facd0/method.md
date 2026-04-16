# Function: `FUN_005facd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5facd0` |
| **Signature** | `undefined FUN_005facd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 75 | **Edges:** 114

```mermaid
flowchart TD
    BB0["Block 0\n0x5facd0\n0x5face4"]
    BB1["Block 1\n0x5face6\n0x5face8"]
    BB2["Block 2\n0x5facea\n0x5facf2"]
    BB3["Block 3\n0x5facf4\n0x5facf4"]
    BB4["Block 4\n0x5facf7\n0x5facfc"]
    BB5["Block 5\n0x5fad03\n0x5fad03"]
    BB6["Block 6\n0x5facfe\n0x5fad01"]
    BB7["Block 7\n0x5fad06\n0x5fad3b"]
    BB8["Block 8\n0x5fad3d\n0x5fad41"]
    BB9["Block 9\n0x5fad45\n0x5fad4a"]
    BB10["Block 10\n0x5fad4c\n0x5fad4e"]
    BB11["Block 11\n0x5fad50\n0x5fad58"]
    BB12["Block 12\n0x5fad5a\n0x5fad5a"]
    BB13["Block 13\n0x5fad5d\n0x5fad62"]
    BB14["Block 14\n0x5fad69\n0x5fad69"]
    BB15["Block 15\n0x5fad64\n0x5fad67"]
    BB16["Block 16\n0x5fad6c\n0x5fad9d"]
    BB17["Block 17\n0x5fad9f\n0x5fada3"]
    BB18["Block 18\n0x5fada7\n0x5fadac"]
    BB19["Block 19\n0x5fadae\n0x5fadb0"]
    BB20["Block 20\n0x5fadb2\n0x5fadba"]
    BB21["Block 21\n0x5fadbc\n0x5fadbc"]
    BB22["Block 22\n0x5fadbf\n0x5fadc4"]
    BB23["Block 23\n0x5fadcb\n0x5fadcb"]
    BB24["Block 24\n0x5fadc6\n0x5fadc9"]
    BB25["Block 25\n0x5fadce\n0x5fadff"]
    BB26["Block 26\n0x5fae01\n0x5fae05"]
    BB27["Block 27\n0x5fae09\n0x5fae0e"]
    BB28["Block 28\n0x5fae10\n0x5fae12"]
    BB29["Block 29\n0x5fae14\n0x5fae1c"]
    BB30["Block 30\n0x5fae1e\n0x5fae1e"]
    BB31["Block 31\n0x5fae21\n0x5fae26"]
    BB32["Block 32\n0x5fae2d\n0x5fae2d"]
    BB33["Block 33\n0x5fae28\n0x5fae2b"]
    BB34["Block 34\n0x5fae30\n0x5fae61"]
    BB35["Block 35\n0x5fae63\n0x5fae67"]
    BB36["Block 36\n0x5fae6b\n0x5fae70"]
    BB37["Block 37\n0x5fae72\n0x5fae74"]
    BB38["Block 38\n0x5fae76\n0x5fae7e"]
    BB39["Block 39\n0x5fae80\n0x5fae80"]
    BB40["Block 40\n0x5fae83\n0x5fae88"]
    BB41["Block 41\n0x5fae8f\n0x5fae8f"]
    BB42["Block 42\n0x5fae8a\n0x5fae8d"]
    BB43["Block 43\n0x5fae92\n0x5faec3"]
    BB44["Block 44\n0x5faec5\n0x5faec9"]
    BB45["Block 45\n0x5faecd\n0x5faed2"]
    BB46["Block 46\n0x5faed4\n0x5faed6"]
    BB47["Block 47\n0x5faed8\n0x5faee0"]
    BB48["Block 48\n0x5faee2\n0x5faee2"]
    BB49["Block 49\n0x5faee5\n0x5faeea"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB27
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB36
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB36
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB45
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB45
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 25 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5facd0 | 0x5face4 | 0 | 2 |
| 1 | 0x5face6 | 0x5face8 | 1 | 2 |
| 2 | 0x5facea | 0x5facf2 | 1 | 2 |
| 3 | 0x5facf4 | 0x5facf4 | 1 | 1 |
| 4 | 0x5facf7 | 0x5facfc | 2 | 2 |
| 5 | 0x5fad03 | 0x5fad03 | 1 | 1 |
| 6 | 0x5facfe | 0x5fad01 | 1 | 1 |
| 7 | 0x5fad06 | 0x5fad3b | 2 | 2 |
| 8 | 0x5fad3d | 0x5fad41 | 1 | 1 |
| 9 | 0x5fad45 | 0x5fad4a | 4 | 2 |
| 10 | 0x5fad4c | 0x5fad4e | 1 | 2 |
| 11 | 0x5fad50 | 0x5fad58 | 1 | 2 |
| 12 | 0x5fad5a | 0x5fad5a | 1 | 1 |
| 13 | 0x5fad5d | 0x5fad62 | 2 | 2 |
| 14 | 0x5fad69 | 0x5fad69 | 1 | 1 |
| 15 | 0x5fad64 | 0x5fad67 | 1 | 1 |
| 16 | 0x5fad6c | 0x5fad9d | 2 | 2 |
| 17 | 0x5fad9f | 0x5fada3 | 1 | 1 |
| 18 | 0x5fada7 | 0x5fadac | 4 | 2 |
| 19 | 0x5fadae | 0x5fadb0 | 1 | 2 |
| 20 | 0x5fadb2 | 0x5fadba | 1 | 2 |
| 21 | 0x5fadbc | 0x5fadbc | 1 | 1 |
| 22 | 0x5fadbf | 0x5fadc4 | 2 | 2 |
| 23 | 0x5fadcb | 0x5fadcb | 1 | 1 |
| 24 | 0x5fadc6 | 0x5fadc9 | 1 | 1 |
| 25 | 0x5fadce | 0x5fadff | 2 | 2 |
| 26 | 0x5fae01 | 0x5fae05 | 1 | 1 |
| 27 | 0x5fae09 | 0x5fae0e | 4 | 2 |
| 28 | 0x5fae10 | 0x5fae12 | 1 | 2 |
| 29 | 0x5fae14 | 0x5fae1c | 1 | 2 |
| 30 | 0x5fae1e | 0x5fae1e | 1 | 1 |
| 31 | 0x5fae21 | 0x5fae26 | 2 | 2 |
| 32 | 0x5fae2d | 0x5fae2d | 1 | 1 |
| 33 | 0x5fae28 | 0x5fae2b | 1 | 1 |
| 34 | 0x5fae30 | 0x5fae61 | 2 | 2 |
| 35 | 0x5fae63 | 0x5fae67 | 1 | 1 |
| 36 | 0x5fae6b | 0x5fae70 | 4 | 2 |
| 37 | 0x5fae72 | 0x5fae74 | 1 | 2 |
| 38 | 0x5fae76 | 0x5fae7e | 1 | 2 |
| 39 | 0x5fae80 | 0x5fae80 | 1 | 1 |
| 40 | 0x5fae83 | 0x5fae88 | 2 | 2 |
| 41 | 0x5fae8f | 0x5fae8f | 1 | 1 |
| 42 | 0x5fae8a | 0x5fae8d | 1 | 1 |
| 43 | 0x5fae92 | 0x5faec3 | 2 | 2 |
| 44 | 0x5faec5 | 0x5faec9 | 1 | 1 |
| 45 | 0x5faecd | 0x5faed2 | 4 | 2 |
| 46 | 0x5faed4 | 0x5faed6 | 1 | 2 |
| 47 | 0x5faed8 | 0x5faee0 | 1 | 2 |
| 48 | 0x5faee2 | 0x5faee2 | 1 | 1 |
| 49 | 0x5faee5 | 0x5faeea | 2 | 2 |
| 50 | 0x5faef1 | 0x5faef1 | 1 | 1 |
| 51 | 0x5faeec | 0x5faeef | 1 | 1 |
| 52 | 0x5faef4 | 0x5faf25 | 2 | 2 |
| 53 | 0x5faf27 | 0x5faf2b | 1 | 1 |
| 54 | 0x5faf2f | 0x5faf34 | 4 | 2 |
| 55 | 0x5faf36 | 0x5faf38 | 1 | 2 |
| 56 | 0x5faf3a | 0x5faf42 | 1 | 2 |
| 57 | 0x5faf44 | 0x5faf44 | 1 | 1 |
| 58 | 0x5faf47 | 0x5faf4c | 2 | 2 |
| 59 | 0x5faf53 | 0x5faf53 | 1 | 1 |
| 60 | 0x5faf4e | 0x5faf51 | 1 | 1 |
| 61 | 0x5faf56 | 0x5faf87 | 2 | 2 |
| 62 | 0x5faf89 | 0x5faf8d | 1 | 1 |
| 63 | 0x5faf91 | 0x5faf96 | 4 | 2 |
| 64 | 0x5faf98 | 0x5faf9a | 1 | 2 |
| 65 | 0x5faf9c | 0x5fafa4 | 1 | 2 |
| 66 | 0x5fafa6 | 0x5fafa6 | 1 | 1 |
| 67 | 0x5fafa9 | 0x5fafae | 2 | 2 |
| 68 | 0x5fafb5 | 0x5fafb5 | 1 | 1 |
| 69 | 0x5fafb0 | 0x5fafb3 | 1 | 1 |
| 70 | 0x5fafb8 | 0x5fafe9 | 2 | 2 |
| 71 | 0x5fafeb | 0x5fafef | 1 | 1 |
| 72 | 0x5faff3 | 0x5faff9 | 4 | 2 |
| 73 | 0x5fb005 | 0x5fb00c | 1 | 0 |
| 74 | 0x5faffb | 0x5fb002 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 39 |
| `fVar3` | local | 8 |
| `iVar1` | local | 8 |
| `iVar6` | local | 41 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar4` | local | 24 |
| `pfVar5` | local | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005facd0["FUN_005facd0"]
    FUN_0065ea50_caller["FUN_0065ea50"]
    FUN_0065ea50_caller --> FUN_005facd0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065ea50` | `—` | `0x65ea50` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65ea61` | FUN_0065ea50 | — | UNCONDITIONAL_CALL | Yes | Yes |
