# Function: `FUN_014c2e7e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c2e7e` |
| **Signature** | `undefined FUN_014c2e7e(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x14c2e7e\n0x14c2eb6"]
    BB1["Block 1\n0x14c2ebc\n0x14c2ed4"]
    BB2["Block 2\n0x14c2ed6\n0x14c2edd"]
    BB3["Block 3\n0x14c2edf\n0x14c2ee1"]
    BB4["Block 4\n0x14c2ee2\n0x14c2ee8"]
    BB5["Block 5\n0x14c2eea\n0x14c2eed"]
    BB6["Block 6\n0x14c2f0d\n0x14c2f26"]
    BB7["Block 7\n0x14c2f28\n0x14c2f2b"]
    BB8["Block 8\n0x14c2eef\n0x14c2f04"]
    BB9["Block 9\n0x14c2f06\n0x14c2f0b"]
    BB10["Block 10\n0x14c2f39\n0x14c2f51"]
    BB11["Block 11\n0x14c2f54\n0x14c2f5d"]
    BB12["Block 12\n0x14c2f5f\n0x14c2f61"]
    BB13["Block 13\n0x14c2f62\n0x14c2f6b"]
    BB14["Block 14\n0x14c2f71\n0x14c2f83"]
    BB15["Block 15\n0x14c2f85\n0x14c2f85"]
    BB16["Block 16\n0x14c2f87\n0x14c2f95"]
    BB17["Block 17\n0x14c2f97\n0x14c2f97"]
    BB18["Block 18\n0x14c2f99\n0x14c2f9b"]
    BB19["Block 19\n0x14c2f9d\n0x14c2fa6"]
    BB20["Block 20\n0x14c2fa8\n0x14c2fab"]
    BB21["Block 21\n0x14c2fc9\n0x14c2fe0"]
    BB22["Block 22\n0x14c2fe2\n0x14c2fe5"]
    BB23["Block 23\n0x14c2fad\n0x14c2fc0"]
    BB24["Block 24\n0x14c2fc2\n0x14c2fc7"]
    BB25["Block 25\n0x14c2fe8\n0x14c2ffd"]
    BB26["Block 26\n0x14c3008\n0x14c300c"]
    BB27["Block 27\n0x14c300e\n0x14c3010"]
    BB28["Block 28\n0x14c3016\n0x14c3035"]
    BB29["Block 29\n0x14c3037\n0x14c3047"]
    BB30["Block 30\n0x14c306e\n0x14c3072"]
    BB31["Block 31\n0x14c3074\n0x14c3081"]
    BB32["Block 32\n0x14c3084\n0x14c3095"]
    BB33["Block 33\n0x14c3049\n0x14c304d"]
    BB34["Block 34\n0x14c304f\n0x14c305b"]
    BB35["Block 35\n0x14c305d\n0x14c306c"]
    BB36["Block 36\n0x14c3097\n0x14c30a5"]
    BB37["Block 37\n0x14c30ab\n0x14c30b2"]
    BB38["Block 38\n0x14c30b8\n0x14c311a"]
    BB39["Block 39\n0x14c311c\n0x14c3120"]
    BB40["Block 40\n0x14c3125\n0x14c3129"]
    BB41["Block 41\n0x14c312b\n0x14c3184"]
    BB42["Block 42\n0x14c3186\n0x14c3186"]
    BB43["Block 43\n0x14c318a\n0x14c318f"]
    BB44["Block 44\n0x14c3194\n0x14c319d"]
    BB45["Block 45\n0x14c31a2\n0x14c31a6"]
    BB0 -->|"branch false"| BB45
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB26
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB26
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB36
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB36
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB33
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB36
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB45
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB44
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c2e7e | 0x14c2eb6 | 0 | 2 |
| 1 | 0x14c2ebc | 0x14c2ed4 | 1 | 2 |
| 2 | 0x14c2ed6 | 0x14c2edd | 1 | 2 |
| 3 | 0x14c2edf | 0x14c2ee1 | 1 | 1 |
| 4 | 0x14c2ee2 | 0x14c2ee8 | 2 | 2 |
| 5 | 0x14c2eea | 0x14c2eed | 1 | 2 |
| 6 | 0x14c2f0d | 0x14c2f26 | 1 | 2 |
| 7 | 0x14c2f28 | 0x14c2f2b | 1 | 1 |
| 8 | 0x14c2eef | 0x14c2f04 | 1 | 2 |
| 9 | 0x14c2f06 | 0x14c2f0b | 1 | 1 |
| 10 | 0x14c2f39 | 0x14c2f51 | 5 | 1 |
| 11 | 0x14c2f54 | 0x14c2f5d | 2 | 2 |
| 12 | 0x14c2f5f | 0x14c2f61 | 1 | 1 |
| 13 | 0x14c2f62 | 0x14c2f6b | 2 | 2 |
| 14 | 0x14c2f71 | 0x14c2f83 | 1 | 2 |
| 15 | 0x14c2f85 | 0x14c2f85 | 1 | 1 |
| 16 | 0x14c2f87 | 0x14c2f95 | 2 | 2 |
| 17 | 0x14c2f97 | 0x14c2f97 | 1 | 1 |
| 18 | 0x14c2f99 | 0x14c2f9b | 2 | 2 |
| 19 | 0x14c2f9d | 0x14c2fa6 | 1 | 2 |
| 20 | 0x14c2fa8 | 0x14c2fab | 1 | 2 |
| 21 | 0x14c2fc9 | 0x14c2fe0 | 1 | 2 |
| 22 | 0x14c2fe2 | 0x14c2fe5 | 1 | 1 |
| 23 | 0x14c2fad | 0x14c2fc0 | 1 | 2 |
| 24 | 0x14c2fc2 | 0x14c2fc7 | 1 | 1 |
| 25 | 0x14c2fe8 | 0x14c2ffd | 5 | 1 |
| 26 | 0x14c3008 | 0x14c300c | 3 | 2 |
| 27 | 0x14c300e | 0x14c3010 | 1 | 2 |
| 28 | 0x14c3016 | 0x14c3035 | 2 | 2 |
| 29 | 0x14c3037 | 0x14c3047 | 1 | 2 |
| 30 | 0x14c306e | 0x14c3072 | 1 | 2 |
| 31 | 0x14c3074 | 0x14c3081 | 1 | 1 |
| 32 | 0x14c3084 | 0x14c3095 | 2 | 1 |
| 33 | 0x14c3049 | 0x14c304d | 1 | 2 |
| 34 | 0x14c304f | 0x14c305b | 1 | 1 |
| 35 | 0x14c305d | 0x14c306c | 2 | 1 |
| 36 | 0x14c3097 | 0x14c30a5 | 4 | 2 |
| 37 | 0x14c30ab | 0x14c30b2 | 1 | 2 |
| 38 | 0x14c30b8 | 0x14c311a | 1 | 2 |
| 39 | 0x14c311c | 0x14c3120 | 1 | 1 |
| 40 | 0x14c3125 | 0x14c3129 | 2 | 2 |
| 41 | 0x14c312b | 0x14c3184 | 1 | 2 |
| 42 | 0x14c3186 | 0x14c3186 | 1 | 1 |
| 43 | 0x14c318a | 0x14c318f | 2 | 1 |
| 44 | 0x14c3194 | 0x14c319d | 3 | 1 |
| 45 | 0x14c31a2 | 0x14c31a6 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar9` | local | 1 |
| `cVar4` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `pcVar1` | local | 4 |
| `pcVar8` | local | 1 |
| `piVar3` | local | 1 |
| `puVar11` | local | 12 |
| `puVar12` | local | 6 |
| `puVar13` | local | 3 |
| `puVar2` | local | 2 |
| `uStack_8` | local | 5 |
| `uVar10` | local | 5 |
| `uVar14` | local | 3 |
| `uVar15` | local | 1 |
| `uVar5` | local | 1 |
| `uVar6` | local | 1 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x1000600c, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_014c2e7e["FUN_014c2e7e"]
    FUN_014c1f69_caller["FUN_014c1f69"]
    FUN_014c1f69_caller --> FUN_014c2e7e
    None_callee[""]
    FUN_014c2e7e --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c2e7e --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c2e7e --->|"indirect"| None_callee
    FUN_014c45ac_callee["FUN_014c45ac"]
    FUN_014c2e7e -->|"call"| FUN_014c45ac_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c1f69` | `—` | `0x14c1f69` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1000600c, 4)` | `—` | `(ram, 0x1000600c, 4)` | `0x14c30d6` | Yes | No |  |
| `(unique, 0x100001bb, 4)` | `—` | `(unique, 0x100001bb, 4)` | `0x14c3131` | Yes | No |  |
| `(ram, 0x10006090, 4)` | `—` | `(ram, 0x10006090, 4)` | `0x14c3143` | Yes | No |  |
| `FUN_014c45ac` | `—` | `0x14c45ac` | `0x14c316d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c1fbd` | FUN_014c1f69 | — | UNCONDITIONAL_CALL | Yes | Yes |
