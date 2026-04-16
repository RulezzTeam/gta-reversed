# Function: `FUN_00792cd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x792cd0` |
| **Signature** | `undefined FUN_00792cd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 57 | **Edges:** 90

```mermaid
flowchart TD
    BB0["Block 0\n0x792cd0\n0x792cda"]
    BB1["Block 1\n0x792ce0\n0x792ce6"]
    BB2["Block 2\n0x792cec\n0x792cf1"]
    BB3["Block 3\n0x792cf7\n0x792cfa"]
    BB4["Block 4\n0x792d00\n0x792d08"]
    BB5["Block 5\n0x792d14\n0x792d24"]
    BB6["Block 6\n0x792d26\n0x792d26"]
    BB7["Block 7\n0x792d28\n0x792d38"]
    BB8["Block 8\n0x792d45\n0x792d47"]
    BB9["Block 9\n0x792d98\n0x792d9a"]
    BB10["Block 10\n0x792def\n0x792df1"]
    BB11["Block 11\n0x792e36\n0x792e38"]
    BB12["Block 12\n0x792e3a\n0x792e3a"]
    BB13["Block 13\n0x792e3c\n0x792e40"]
    BB14["Block 14\n0x792e42\n0x792e44"]
    BB15["Block 15\n0x792e46\n0x792e49"]
    BB16["Block 16\n0x792e4b\n0x792e4e"]
    BB17["Block 17\n0x792e5d\n0x792e60"]
    BB18["Block 18\n0x792e62\n0x792e64"]
    BB19["Block 19\n0x792e66\n0x792e66"]
    BB20["Block 20\n0x792e50\n0x792e52"]
    BB21["Block 21\n0x792e54\n0x792e57"]
    BB22["Block 22\n0x792e69\n0x792e69"]
    BB23["Block 23\n0x792e7c\n0x792e7f"]
    BB24["Block 24\n0x792e6b\n0x792e6f"]
    BB25["Block 25\n0x792df3\n0x792df5"]
    BB26["Block 26\n0x792e2b\n0x792e34"]
    BB27["Block 27\n0x792df7\n0x792df9"]
    BB28["Block 28\n0x792dfb\n0x792dfe"]
    BB29["Block 29\n0x792e20\n0x792e29"]
    BB30["Block 30\n0x792e00\n0x792e03"]
    BB31["Block 31\n0x792e15\n0x792e1e"]
    BB32["Block 32\n0x792e05\n0x792e08"]
    BB33["Block 33\n0x792e0a\n0x792e13"]
    BB34["Block 34\n0x792d9c\n0x792d9e"]
    BB35["Block 35\n0x792de1\n0x792dea"]
    BB36["Block 36\n0x792da0\n0x792da2"]
    BB37["Block 37\n0x792dd3\n0x792ddc"]
    BB38["Block 38\n0x792da4\n0x792da7"]
    BB39["Block 39\n0x792dc5\n0x792dce"]
    BB40["Block 40\n0x792da9\n0x792dac"]
    BB41["Block 41\n0x792dae\n0x792db1"]
    BB42["Block 42\n0x792db7\n0x792dc0"]
    BB43["Block 43\n0x792d49\n0x792d4b"]
    BB44["Block 44\n0x792d8a\n0x792d93"]
    BB45["Block 45\n0x792d4d\n0x792d4f"]
    BB46["Block 46\n0x792d7c\n0x792d85"]
    BB47["Block 47\n0x792d51\n0x792d54"]
    BB48["Block 48\n0x792d6e\n0x792d77"]
    BB49["Block 49\n0x792d56\n0x792d59"]
    BB0 -->|"branch false"| BB1
    BB1 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB3
    BB3 -->|"branch false"| BB4
    BB4 -->|"branch false"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB43
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB34
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB25
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB23
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch true"| BB13
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB32 -->|"branch true"| BB33
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch true"| BB42
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    MORE["... 7 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x792cd0 | 0x792cda | 0 | 2 |
| 1 | 0x792ce0 | 0x792ce6 | 1 | 2 |
| 2 | 0x792cec | 0x792cf1 | 1 | 2 |
| 3 | 0x792cf7 | 0x792cfa | 1 | 2 |
| 4 | 0x792d00 | 0x792d08 | 1 | 2 |
| 5 | 0x792d14 | 0x792d24 | 1 | 2 |
| 6 | 0x792d26 | 0x792d26 | 1 | 1 |
| 7 | 0x792d28 | 0x792d38 | 2 | 2 |
| 8 | 0x792d45 | 0x792d47 | 1 | 2 |
| 9 | 0x792d98 | 0x792d9a | 1 | 2 |
| 10 | 0x792def | 0x792df1 | 1 | 2 |
| 11 | 0x792e36 | 0x792e38 | 1 | 2 |
| 12 | 0x792e3a | 0x792e3a | 1 | 1 |
| 13 | 0x792e3c | 0x792e40 | 2 | 2 |
| 14 | 0x792e42 | 0x792e44 | 1 | 1 |
| 15 | 0x792e46 | 0x792e49 | 2 | 2 |
| 16 | 0x792e4b | 0x792e4e | 1 | 2 |
| 17 | 0x792e5d | 0x792e60 | 1 | 2 |
| 18 | 0x792e62 | 0x792e64 | 1 | 2 |
| 19 | 0x792e66 | 0x792e66 | 1 | 1 |
| 20 | 0x792e50 | 0x792e52 | 1 | 2 |
| 21 | 0x792e54 | 0x792e57 | 1 | 1 |
| 22 | 0x792e69 | 0x792e69 | 2 | 2 |
| 23 | 0x792e7c | 0x792e7f | 2 | 1 |
| 24 | 0x792e6b | 0x792e6f | 4 | 2 |
| 25 | 0x792df3 | 0x792df5 | 1 | 2 |
| 26 | 0x792e2b | 0x792e34 | 1 | 1 |
| 27 | 0x792df7 | 0x792df9 | 1 | 2 |
| 28 | 0x792dfb | 0x792dfe | 1 | 2 |
| 29 | 0x792e20 | 0x792e29 | 2 | 1 |
| 30 | 0x792e00 | 0x792e03 | 1 | 2 |
| 31 | 0x792e15 | 0x792e1e | 1 | 1 |
| 32 | 0x792e05 | 0x792e08 | 1 | 2 |
| 33 | 0x792e0a | 0x792e13 | 1 | 1 |
| 34 | 0x792d9c | 0x792d9e | 1 | 2 |
| 35 | 0x792de1 | 0x792dea | 1 | 1 |
| 36 | 0x792da0 | 0x792da2 | 1 | 2 |
| 37 | 0x792dd3 | 0x792ddc | 1 | 1 |
| 38 | 0x792da4 | 0x792da7 | 1 | 2 |
| 39 | 0x792dc5 | 0x792dce | 1 | 1 |
| 40 | 0x792da9 | 0x792dac | 1 | 2 |
| 41 | 0x792dae | 0x792db1 | 1 | 2 |
| 42 | 0x792db7 | 0x792dc0 | 2 | 1 |
| 43 | 0x792d49 | 0x792d4b | 1 | 2 |
| 44 | 0x792d8a | 0x792d93 | 1 | 1 |
| 45 | 0x792d4d | 0x792d4f | 1 | 2 |
| 46 | 0x792d7c | 0x792d85 | 1 | 1 |
| 47 | 0x792d51 | 0x792d54 | 1 | 2 |
| 48 | 0x792d6e | 0x792d77 | 1 | 1 |
| 49 | 0x792d56 | 0x792d59 | 1 | 2 |
| 50 | 0x792d5b | 0x792d5e | 1 | 2 |
| 51 | 0x792d64 | 0x792d69 | 2 | 1 |
| 52 | 0x792d3a | 0x792d40 | 1 | 1 |
| 53 | 0x792d0a | 0x792d0f | 1 | 1 |
| 54 | 0x792e81 | 0x792e83 | 18 | 1 |
| 55 | 0x792e71 | 0x792e71 | 6 | 1 |
| 56 | 0x792e76 | 0x792e79 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar8` | local | 3 |
| `bVar9` | local | 3 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar4` | local | 3 |
| `iVar6` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar3` | local | 1 |
| `uVar5` | local | 3 |
| `uVar7` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | int * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0xc, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00792cd0["FUN_00792cd0"]
    FUN_00793567_caller["FUN_00793567"]
    FUN_00793567_caller --> FUN_00792cd0
    FUN_00794287_caller["FUN_00794287"]
    FUN_00794287_caller --> FUN_00792cd0
    FUN_00793cee_caller["FUN_00793cee"]
    FUN_00793cee_caller --> FUN_00792cd0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00793567` | `—` | `0x793567` |
| `FUN_00794287` | `—` | `0x794287` |
| `FUN_00793cee` | `—` | `0x793cee` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x793d81` | FUN_00793cee | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794328` | FUN_00794287 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793791` | FUN_00793567 | — | UNCONDITIONAL_CALL | Yes | Yes |
