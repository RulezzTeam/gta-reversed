# Function: `FUN_00433ea0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x433ea0` |
| **Signature** | `undefined FUN_00433ea0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x433ea0\n0x433ed2"]
    BB1["Block 1\n0x433ed8\n0x433eea"]
    BB2["Block 2\n0x434188\n0x4341a7"]
    BB3["Block 3\n0x433ef0\n0x433f2c"]
    BB4["Block 4\n0x433f32\n0x433fa4"]
    BB5["Block 5\n0x433ffd\n0x434000"]
    BB6["Block 6\n0x433fa6\n0x433fa9"]
    BB7["Block 7\n0x433fac\n0x433fe3"]
    BB8["Block 8\n0x433fe5\n0x433fe5"]
    BB9["Block 9\n0x434009\n0x434047"]
    BB10["Block 10\n0x434049\n0x434049"]
    BB11["Block 11\n0x43404e\n0x43405c"]
    BB12["Block 12\n0x43405e\n0x43405e"]
    BB13["Block 13\n0x434061\n0x434092"]
    BB14["Block 14\n0x434098\n0x4340c5"]
    BB15["Block 15\n0x4340c7\n0x4340db"]
    BB16["Block 16\n0x4340ea\n0x4340ea"]
    BB17["Block 17\n0x4340dd\n0x4340e8"]
    BB18["Block 18\n0x4340ec\n0x434107"]
    BB19["Block 19\n0x43410c\n0x434112"]
    BB20["Block 20\n0x434117\n0x434119"]
    BB21["Block 21\n0x43411b\n0x434135"]
    BB22["Block 22\n0x434151\n0x434151"]
    BB23["Block 23\n0x434137\n0x43414f"]
    BB24["Block 24\n0x434153\n0x43416a"]
    BB25["Block 25\n0x43416f\n0x434173"]
    BB26["Block 26\n0x434175\n0x434187"]
    BB27["Block 27\n0x4341ad\n0x4341bf"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB27
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB27
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x433ea0 | 0x433ed2 | 0 | 2 |
| 1 | 0x433ed8 | 0x433eea | 1 | 2 |
| 2 | 0x434188 | 0x4341a7 | 2 | 1 |
| 3 | 0x433ef0 | 0x433f2c | 1 | 2 |
| 4 | 0x433f32 | 0x433fa4 | 1 | 2 |
| 5 | 0x433ffd | 0x434000 | 1 | 1 |
| 6 | 0x433fa6 | 0x433fa9 | 1 | 1 |
| 7 | 0x433fac | 0x433fe3 | 2 | 2 |
| 8 | 0x433fe5 | 0x433fe5 | 1 | 1 |
| 9 | 0x434009 | 0x434047 | 3 | 2 |
| 10 | 0x434049 | 0x434049 | 1 | 1 |
| 11 | 0x43404e | 0x43405c | 2 | 2 |
| 12 | 0x43405e | 0x43405e | 1 | 1 |
| 13 | 0x434061 | 0x434092 | 2 | 2 |
| 14 | 0x434098 | 0x4340c5 | 1 | 2 |
| 15 | 0x4340c7 | 0x4340db | 1 | 2 |
| 16 | 0x4340ea | 0x4340ea | 1 | 1 |
| 17 | 0x4340dd | 0x4340e8 | 1 | 1 |
| 18 | 0x4340ec | 0x434107 | 2 | 1 |
| 19 | 0x43410c | 0x434112 | 2 | 1 |
| 20 | 0x434117 | 0x434119 | 2 | 2 |
| 21 | 0x43411b | 0x434135 | 1 | 2 |
| 22 | 0x434151 | 0x434151 | 1 | 1 |
| 23 | 0x434137 | 0x43414f | 1 | 1 |
| 24 | 0x434153 | 0x43416a | 2 | 1 |
| 25 | 0x43416f | 0x434173 | 2 | 2 |
| 26 | 0x434175 | 0x434187 | 1 | 0 |
| 27 | 0x4341ad | 0x4341bf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 3 |
| `fVar9` | local | 1 |
| `iVar1` | local | 1 |
| `iVar3` | local | 9 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pfVar5` | local | 1 |
| `pfVar7` | local | 3 |
| `piVar8` | local | 3 |
| `puStack_8` | local | 21 |
| `puVar4` | local | 9 |
| `pvStack_c` | local | 22 |
| `uStack_1c` | local | 21 |
| `uStack_20` | local | 20 |
| `uStack_24` | local | 20 |
| `uStack_28` | local | 18 |
| `uStack_2c` | local | 18 |
| `uStack_30` | local | 18 |
| `uStack_34` | local | 18 |
| `uStack_38` | local | 18 |
| `uStack_3c` | local | 18 |
| `uStack_4` | local | 23 |
| `uVar6` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_3 | undefined4 * |
| parameter | param_4 | undefined4 * |
| parameter | param_5 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x412970, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x433280, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x420a10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x421150, 8) |
| call_arg | callee: (ram, 0x681af0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000024f, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x681af0, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00433ea0["FUN_00433ea0"]
    FUN_00436a90_caller["FUN_00436a90"]
    FUN_00436a90_caller --> FUN_00433ea0
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00433ea0 -->|"call"| FUN_00420a10_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00433ea0 -->|"call"| FUN_00420a10_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00433ea0 -->|"call"| FUN_00420a10_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00433ea0 -->|"call"| FUN_00420a10_callee
    FUN_00412970_callee["FUN_00412970"]
    FUN_00433ea0 -->|"call"| FUN_00412970_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00433ea0 -->|"call"| FUN_00420a10_callee
    FUN_00433280_callee["FUN_00433280"]
    FUN_00433ea0 -->|"call"| FUN_00433280_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00433ea0 -->|"call"| FUN_00420a10_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00433ea0 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_015667c0_callee["thunk_FUN_015667c0"]
    FUN_00433ea0 -->|"call"| thunk_FUN_015667c0_callee
    FUN_00681af0_callee["FUN_00681af0"]
    FUN_00433ea0 -->|"call"| FUN_00681af0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00433ea0 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00433ea0 -->|"call"| FUN_0061a3b0_callee
    FUN_00681af0_callee["FUN_00681af0"]
    FUN_00433ea0 -->|"call"| FUN_00681af0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00436a90` | `—` | `0x436a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00420a10` | `—` | `0x420a10` | `0x433f39` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x433f4c` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x433f6e` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x433f81` | No | No |  |
| `FUN_00412970` | `—` | `0x412970` | `0x433fd0` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x434009` | No | No |  |
| `FUN_00433280` | `—` | `0x433280` | `0x434034` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x434068` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4340c9` | No | No |  |
| `thunk_FUN_015667c0` | `—` | `0x421150` | `0x4340e3` | No | Yes | FUN_015667c0 |
| `FUN_00681af0` | `—` | `0x681af0` | `0x434107` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x43411d` | No | No |  |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x434139` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x43416a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43795a` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00433ea0 | — | READ | Yes | Yes |
