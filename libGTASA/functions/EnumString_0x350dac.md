# Function: `EnumString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x350dac` |
| **Signature** | `char * EnumString(GLenum ofEnum)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1130 |
| **Body Range** | `0x350dac` .. `0x352a3f` |

## Function Metadata

**Comment:**

ImplDebugging.cpp:44
DWARF DIE: 59177
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x350dac
 * Signature: char * EnumString(GLenum ofEnum)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (unique, 0x100001e7, 8) | (global)
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: char * | char
 */

/* ImplDebugging.cpp:44
   DWARF DIE: 59177
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

char * EnumString(GLenum ofEnum)

{
  char *pcVar1;
  
  if ((int)ofEnum < 0x1000) {
    if ((int)ofEnum < 0x500) {
      if ((int)ofEnum < 0x300) {
        switch(ofEnum) {
        case 0:
          return "GL_POINTS";
        case 1:
          return "GL_LINES";
        case 2:
          return "GL_LINE_LOOP";
        case 3:
          return "GL_LINE_STRIP";
        case 4:
          return "GL_TRIANGLES";
        case 5:
          return "GL_TRIANGLE_STRIP";
        case 6:
          return "GL_TRIANGLE_FAN";
        case 7:
          return "GL_QUADS";
        case 8:
          return "GL_QUAD_STRIP";
        case 9:
          return "GL_POLYGON";
        }
        switch(ofEnum) {
        case 0x200:
          return "GL_NEVER";
        case 0x201:
          return "GL_LESS";
        case 0x202:
          return "GL_EQUAL";
        case 0x203:
          return "GL_LEQUAL";
        case 0x204:
          return "GL_GREATER";
        case 0x205:
          return "GL_NOTEQUAL";
        case 0x206:
          return "GL_GEQUAL";
        case 0x207:
          return "GL_ALWAYS";
        }
        pcVar1 = "GL_ACCUM";
        switch(ofEnum) {
        case 0x100:
          goto switchD_0035128c_caseD_100;
        case 0x101:
          return "GL_LOAD";
        case 0x102:
          return "GL_RETURN";
        case 0x103:
          return "GL_MULT";
        case 0x104:
          return "GL_ADD";
        }
      }
      else {
        switch(ofEnum) {
        case 0x400:
          return "GL_FRONT_LEFT";
        case 0x401:
          return "GL_FRONT_RIGHT";
        case 0x402:
          return "GL_BACK_LEFT";
        case 0x403:
          return "GL_BACK_RIGHT";
        case 0x404:
          return "GL_FRONT";
        case 0x405:
          return "GL_BACK";
        case 0x406:
          return "GL_LEFT";
        case 0x407:
          return "GL_RIGHT";
        case 0x408:
          return "GL_FRONT_AND_BACK";
        case 0x409:
          return "GL_AUX0";
        case 0x40a:
          return "GL_AUX1";
        case 0x40b:
          return "GL_AUX2";
        case 0x40c:
          return "GL_AUX3";
        }
        switch(ofEnum) {
        case 0x300:
          return "GL_SRC_COLOR";
        case 0x301:
          return "GL_ONE_MINUS_SRC_COLOR";
        case 0x302:
          return "GL_SRC_ALPHA";
        case 0x303:
          return "GL_ONE_MINUS_SRC_ALPHA";
        case 0x304:
          return "GL_DST_ALPHA";
        case 0x305:
          return "GL_ONE_MINUS_DST_ALPHA";
        case 0x306:
          return "GL_DST_COLOR";
        case 0x307:
          return "GL_ONE_MINUS_DST_COLOR";
        case 0x308:
          return "GL_SRC_ALPHA_SATURATE";
        }
      }
    }
    else if (ofEnum - 0x500 < 0x8f5) {
                    /* WARNING: Could not recover jumptable at 0x00350dd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pcVar1 = (char *)(*(code *)(&DAT_0080c290 +
                                 *(int *)(&DAT_0080c290 + (ulong)(ofEnum - 0x500) * 4)))();
      return pcVar1;
    }
  }
  else if ((int)ofEnum < 0x2800) {
    if ((int)ofEnum < 0x1800) {
      if ((int)ofEnum < 0x1500) {
        if ((int)ofEnum < 0x1300) {
          if ((int)ofEnum < 0x1102) {
            switch(ofEnum) {
            case 0x1000:
              return "GL_TEXTURE_WIDTH";
            case 0x1001:
              return "GL_TEXTURE_HEIGHT";
            case 0x1002:
              break;
            case 0x1003:
              return "GL_TEXTURE_INTERNAL_FORMAT";
            case 0x1004:
              return "GL_TEXTURE_BORDER_COLOR";
            case 0x1005:
              return "GL_TEXTURE_BORDER";
            default:
              if (ofEnum == 0x1100) {
                return "GL_DONT_CARE";
              }
              if (ofEnum == 0x1101) {
                return "GL_FASTEST";
              }
            }
          }
          else {
            switch(ofEnum) {
            case 0x1200:
              return "GL_AMBIENT";
            case 0x1201:
              return "GL_DIFFUSE";
            case 0x1202:
              return "GL_SPECULAR";
            case 0x1203:
              return "GL_POSITION";
            case 0x1204:
              return "GL_SPOT_DIRECTION";
            case 0x1205:
              return "GL_SPOT_EXPONENT";
            case 0x1206:
              return "GL_SPOT_CUTOFF";
            case 0x1207:
              return "GL_CONSTANT_ATTENUATION";
            case 0x1208:
              return "GL_LINEAR_ATTENUATION";
            case 0x1209:
              return "GL_QUADRATIC_ATTENUATION";
            }
            if (ofEnum == 0x1102) {
              return "GL_NICEST";
            }
          }
        }
        else {
          switch(ofEnum) {
          case 0x1400:
            return "GL_BYTE";
          case 0x1401:
            return "GL_UNSIGNED_BYTE";
          case 0x1402:
            return "GL_SHORT";
          case 0x1403:
            return "GL_UNSIGNED_SHORT";
          case 0x1404:
            return "GL_INT";
          case 0x1405:
            return "GL_UNSIGNED_INT";
          case 0x1406:
            return "GL_FLOAT";
          case 0x1407:
            return "GL_2_BYTES";
          case 0x1408:
            return "GL_3_BYTES";
          case 0x1409:
            return "GL_4_BYTES";
          case 0x140a:
            return "GL_DOUBLE";
          }
          if (ofEnum == 0x1300) {
            return "GL_COMPILE";
          }
          if (ofEnum == 0x1301) {
            return "GL_COMPILE_AND_EXECUTE";
          }
        }
      }
      else {
        switch(ofEnum) {
        case 0x1500:
          return "GL_CLEAR";
        case 0x1501:
          return "GL_AND";
        case 0x1502:
          return "GL_AND_REVERSE";
        case 0x1503:
          return "GL_COPY";
        case 0x1504:
          return "GL_AND_INVERTED";
        case 0x1505:
          return "GL_NOOP";
        case 0x1506:
          return "GL_XOR";
        case 0x1507:
          return "GL_OR";
        case 0x1508:
          return "GL_NOR";
        case 0x1509:
          return "GL_EQUIV";
        case 0x150a:
          return "GL_INVERT";
        case 0x150b:
          return "GL_OR_REVERSE";
        case 0x150c:
          return "GL_COPY_INVERTED";
        case 0x150d:
          return "GL_OR_INVERTED";
        case 0x150e:
          return "GL_NAND";
        case 0x150f:
          return "GL_SET";
        }
        switch(ofEnum) {
        case 0x1600:
          return "GL_EMISSION";
        case 0x1601:
          return "GL_SHININESS";
        case 0x1602:
          return "GL_AMBIENT_AND_DIFFUSE";
        case 0x1603:
          return "GL_COLOR_INDEXES";
        default:
          switch(ofEnum) {
          case 0x1700:
            return "GL_MODELVIEW";
          case 0x1701:
            return "GL_PROJECTION";
          case 0x1702:
            return "GL_TEXTURE";
          case 0x1703:
            return "GL_VIEW";
          }
        }
      }
    }
    else if ((int)ofEnum < 0x1f00) {
      if ((int)ofEnum < 0x1a00) {
        if ((int)ofEnum < 0x1900) {
          if (ofEnum == 0x1800) {
            return "GL_COLOR";
          }
          if (ofEnum == 0x1801) {
            return "GL_DEPTH";
          }
          if (ofEnum == 0x1802) {
            return "GL_STENCIL";
          }
        }
        else {
          switch(ofEnum) {
          case 0x1900:
            return "GL_COLOR_INDEX";
          case 0x1901:
            return "GL_STENCIL_INDEX";
          case 0x1902:
            return "GL_DEPTH_COMPONENT";
          case 0x1903:
            return "GL_RED";
          case 0x1904:
            return "GL_GREEN";
          case 0x1905:
            return "GL_BLUE";
          case 0x1906:
            return "GL_ALPHA";
          case 0x1907:
            return "GL_RGB";
          case 0x1908:
            return "GL_RGBA";
          case 0x1909:
            return "GL_LUMINANCE";
          case 0x190a:
            return "GL_LUMINANCE_ALPHA";
          }
        }
      }
      else if ((int)ofEnum < 0x1d00) {
        if ((int)ofEnum < 0x1b02) {
          if (ofEnum == 0x1a00) {
            return "GL_BITMAP";
          }
          if (ofEnum == 0x1b00) {
            return "GL_POINT";
          }
          if (ofEnum == 0x1b01) {
            return "GL_LINE";
          }
        }
        else if ((int)ofEnum < 0x1c01) {
          if (ofEnum == 0x1b02) {
            return "GL_FILL";
          }
          if (ofEnum == 0x1c00) {
            return "GL_RENDER";
          }
        }
        else {
          if (ofEnum == 0x1c01) {
            return "GL_FEEDBACK";
          }
          if (ofEnum == 0x1c02) {
            return "GL_SELECT";
          }
        }
      }
      else {
        switch(ofEnum) {
        case 0x1e00:
          return "GL_KEEP";
        case 0x1e01:
          return "GL_REPLACE";
        case 0x1e02:
          return "GL_INCR";
        case 0x1e03:
          return "GL_DECR";
        }
        if (ofEnum == 0x1d00) {
          return "GL_FLAT";
        }
        if (ofEnum == 0x1d01) {
          return "GL_SMOOTH";
        }
      }
    }
    else if ((int)ofEnum < 0x2400) {
      if ((int)ofEnum < 0x2100) {
        switch(ofEnum) {
        case 0x1f00:
          return "GL_VENDOR";
        case 0x1f01:
          return "GL_RENDERER";
        case 0x1f02:
          return "GL_VERSION";
        case 0x1f03:
          return "GL_EXTENSIONS";
        }
        switch(ofEnum) {
        case 0x2000:
          return "GL_S";
        case 0x2001:
          return "GL_T";
        case 0x2002:
          return "GL_R";
        case 0x2003:
          return "GL_Q";
        }
      }
      else if ((int)ofEnum < 0x2200) {
        if (ofEnum == 0x2100) {
          return "GL_MODULATE";
        }
        if (ofEnum == 0x2101) {
          return "GL_DECAL";
        }
      }
      else {
        if (ofEnum == 0x2200) {
          return "GL_TEXTURE_ENV_MODE";
        }
        if (ofEnum == 0x2201) {
          return "GL_TEXTURE_ENV_COLOR";
        }
        if (ofEnum == 0x2300) {
          return "GL_TEXTURE_ENV";
        }
      }
    }
    else if ((int)ofEnum < 0x2600) {
      if ((int)ofEnum < 0x2500) {
        if (ofEnum == 0x2400) {
          return "GL_EYE_LINEAR";
        }
        if (ofEnum == 0x2401) {
          return "GL_OBJECT_LINEAR";
        }
        if (ofEnum == 0x2402) {
          return "GL_SPHERE_MAP";
        }
      }
      else {
        if (ofEnum == 0x2500) {
          return "GL_TEXTURE_GEN_MODE";
        }
        if (ofEnum == 0x2501) {
          return "GL_OBJECT_PLANE";
        }
        if (ofEnum == 0x2502) {
          return "GL_EYE_PLANE";
        }
      }
    }
    else {
      switch(ofEnum) {
      case 0x2700:
        return "GL_NEAREST_MIPMAP_NEAREST";
      case 0x2701:
        return "GL_LINEAR_MIPMAP_NEAREST";
      case 0x2702:
        return "GL_NEAREST_MIPMAP_LINEAR";
      case 0x2703:
        return "GL_LINEAR_MIPMAP_LINEAR";
      }
      if (ofEnum == 0x2600) {
        return "GL_NEAREST";
      }
      if (ofEnum == 0x2601) {
        return "GL_LINEAR";
      }
    }
  }
  else if ((int)ofEnum < 0x4000) {
    if ((int)ofEnum < 0x2a00) {
      switch(ofEnum) {
      case 0x2800:
        return "GL_TEXTURE_MAG_FILTER";
      case 0x2801:
        return "GL_TEXTURE_MIN_FILTER";
      case 0x2802:
        return "GL_TEXTURE_WRAP_S";
      case 0x2803:
        return "GL_TEXTURE_WRAP_T";
      }
      if (ofEnum == 0x2900) {
        return "GL_CLAMP";
      }
      if (ofEnum == 0x2901) {
        return "GL_REPEAT";
      }
    }
    else {
      switch(ofEnum) {
      case 0x2a00:
        return "GL_POLYGON_OFFSET_UNITS";
      case 0x2a01:
        return "GL_POLYGON_OFFSET_POINT";
      case 0x2a02:
        return "GL_POLYGON_OFFSET_LINE";
      case 0x2a03:
      case 0x2a04:
      case 0x2a05:
      case 0x2a06:
      case 0x2a07:
      case 0x2a08:
      case 0x2a09:
      case 0x2a0a:
      case 0x2a0b:
      case 0x2a0c:
      case 0x2a0d:
      case 0x2a0e:
      case 0x2a0f:
      case 0x2a11:
      case 0x2a12:
      case 0x2a13:
      case 0x2a14:
      case 0x2a15:
      case 0x2a16:
      case 0x2a17:
      case 0x2a18:
      case 0x2a19:
      case 0x2a1a:
      case 0x2a1b:
      case 0x2a1c:
      case 0x2a1d:
      case 0x2a1e:
      case 0x2a1f:
        break;
      case 0x2a10:
        return "GL_R3_G3_B2";
      case 0x2a20:
        return "GL_V2F";
      case 0x2a21:
        return "GL_V3F";
      case 0x2a22:
        return "GL_C4UB_V2F";
      case 0x2a23:
        return "GL_C4UB_V3F";
      case 0x2a24:
        return "GL_C3F_V3F";
      case 0x2a25:
        return "GL_N3F_V3F";
      case 0x2a26:
        return "GL_C4F_N3F_V3F";
      case 0x2a27:
        return "GL_T2F_V3F";
      case 0x2a28:
        return "GL_T4F_V4F";
      case 0x2a29:
        return "GL_T2F_C4UB_V3F";
      case 0x2a2a:
        return "GL_T2F_C3F_V3F";
      case 0x2a2b:
        return "GL_T2F_N3F_V3F";
      case 0x2a2c:
        return "GL_T2F_C4F_N3F_V3F";
      case 0x2a2d:
        return "GL_T4F_C4F_N3F_V4F";
      default:
        switch(ofEnum) {
        case 0x3000:
          return "GL_CLIP_PLANE0";
        case 0x3001:
          return "GL_CLIP_PLANE1";
        case 0x3002:
          return "GL_CLIP_PLANE2";
        case 0x3003:
          return "GL_CLIP_PLANE3";
        case 0x3004:
          return "GL_CLIP_PLANE4";
        case 0x3005:
          return "GL_CLIP_PLANE5";
        }
      }
    }
  }
  else {
    switch(ofEnum) {
    case 0x8037:
      return "GL_POLYGON_OFFSET_FILL";
    case 0x8038:
      return "GL_POLYGON_OFFSET_FACTOR";
    case 0x8039:
    case 0x803a:
    case 0x804e:
    case 0x8062:
    case 0x8065:
    case 0x806a:
    case 0x806b:
    case 0x806c:
    case 0x806d:
    case 0x806e:
    case 0x806f:
    case 0x8070:
    case 0x8071:
    case 0x8072:
    case 0x8073:
    case 0x807d:
    case 0x8080:
    case 0x8084:
    case 0x8087:
    case 0x808b:
    case 0x808d:
      break;
    case 0x803b:
      return "GL_ALPHA4";
    case 0x803c:
      return "GL_ALPHA8";
    case 0x803d:
      return "GL_ALPHA12";
    case 0x803e:
      return "GL_ALPHA16";
    case 0x803f:
      return "GL_LUMINANCE4";
    case 0x8040:
      return "GL_LUMINANCE8";
    case 0x8041:
      return "GL_LUMINANCE12";
    case 0x8042:
      return "GL_LUMINANCE16";
    case 0x8043:
      return "GL_LUMINANCE4_ALPHA4";
    case 0x8044:
      return "GL_LUMINANCE6_ALPHA2";
    case 0x8045:
      return "GL_LUMINANCE8_ALPHA8";
    case 0x8046:
      return "GL_LUMINANCE12_ALPHA4";
    case 0x8047:
      return "GL_LUMINANCE12_ALPHA12";
    case 0x8048:
      return "GL_LUMINANCE16_ALPHA16";
    case 0x8049:
      return "GL_INTENSITY";
    case 0x804a:
      return "GL_INTENSITY4";
    case 0x804b:
      return "GL_INTENSITY8";
    case 0x804c:
      return "GL_INTENSITY12";
    case 0x804d:
      return "GL_INTENSITY16";
    case 0x804f:
      return "GL_RGB4";
    case 0x8050:
      return "GL_RGB5";
    case 0x8051:
      return "GL_RGB8";
    case 0x8052:
      return "GL_RGB10";
    case 0x8053:
      return "GL_RGB12";
    case 0x8054:
      return "GL_RGB16";
    case 0x8055:
      return "GL_RGBA2";
    case 0x8056:
      return "GL_RGBA4";
    case 0x8057:
      return "GL_RGB5_A1";
    case 0x8058:
      return "GL_RGBA8";
    case 0x8059:
      return "GL_RGB10_A2";
    case 0x805a:
      return "GL_RGBA12";
    case 0x805b:
      return "GL_RGBA16";
    case 0x805c:
      return "GL_TEXTURE_RED_SIZE";
    case 0x805d:
      return "GL_TEXTURE_GREEN_SIZE";
    case 0x805e:
      return "GL_TEXTURE_BLUE_SIZE";
    case 0x805f:
      return "GL_TEXTURE_ALPHA_SIZE";
    case 0x8060:
      return "GL_TEXTURE_LUMINANCE_SIZE";
    case 0x8061:
      return "GL_TEXTURE_INTENSITY_SIZE";
    case 0x8063:
      return "GL_PROXY_TEXTURE_1D";
    case 0x8064:
      return "GL_PROXY_TEXTURE_2D";
    case 0x8066:
      return "GL_TEXTURE_PRIORITY";
    case 0x8067:
      return "GL_TEXTURE_RESIDENT";
    case 0x8068:
      return "GL_TEXTURE_BINDING_1D";
    case 0x8069:
      return "GL_TEXTURE_BINDING_2D";
    case 0x8074:
      return "GL_VERTEX_ARRAY";
    case 0x8075:
      return "GL_NORMAL_ARRAY";
    case 0x8076:
      return "GL_COLOR_ARRAY";
    case 0x8077:
      return "GL_INDEX_ARRAY";
    case 0x8078:
      return "GL_TEXTURE_COORD_ARRAY";
    case 0x8079:
      return "GL_EDGE_FLAG_ARRAY";
    case 0x807a:
      return "GL_VERTEX_ARRAY_SIZE";
    case 0x807b:
      return "GL_VERTEX_ARRAY_TYPE";
    case 0x807c:
      return "GL_VERTEX_ARRAY_STRIDE";
    case 0x807e:
      return "GL_NORMAL_ARRAY_TYPE";
    case 0x807f:
      return "GL_NORMAL_ARRAY_STRIDE";
    case 0x8081:
      return "GL_COLOR_ARRAY_SIZE";
    case 0x8082:
      return "GL_COLOR_ARRAY_TYPE";
    case 0x8083:
      return "GL_COLOR_ARRAY_STRIDE";
    case 0x8085:
      return "GL_INDEX_ARRAY_TYPE";
    case 0x8086:
      return "GL_INDEX_ARRAY_STRIDE";
    case 0x8088:
      return "GL_TEXTURE_COORD_ARRAY_SIZE";
    case 0x8089:
      return "GL_TEXTURE_COORD_ARRAY_TYPE";
    case 0x808a:
      return "GL_TEXTURE_COORD_ARRAY_STRIDE";
    case 0x808c:
      return "GL_EDGE_FLAG_ARRAY_STRIDE";
    case 0x808e:
      return "GL_VERTEX_ARRAY_POINTER";
    case 0x808f:
      return "GL_NORMAL_ARRAY_POINTER";
    case 0x8090:
      return "GL_COLOR_ARRAY_POINTER";
    case 0x8091:
      return "GL_INDEX_ARRAY_POINTER";
    case 0x8092:
      return "GL_TEXTURE_COORD_ARRAY_POINTER";
    case 0x8093:
      return "GL_EDGE_FLAG_ARRAY_POINTER";
    default:
      switch(ofEnum) {
      case 0x4000:
        return "GL_LIGHT0";
      case 0x4001:
        return "GL_LIGHT1";
      case 0x4002:
        return "GL_LIGHT2";
      case 0x4003:
        return "GL_LIGHT3";
      case 0x4004:
        return "GL_LIGHT4";
      case 0x4005:
        return "GL_LIGHT5";
      case 0x4006:
        return "GL_LIGHT6";
      case 0x4007:
        return "GL_LIGHT7";
      }
    }
  }
  pcVar1 = "UNKNOWN";
switchD_0035128c_caseD_100:
  return pcVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x350db0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x1000018b, 4), (const, 0x1000, 4)` | Signed integer less-than (<) |
| 1 | `0x350db0` | **CBRANCH** | `` | `(ram, 0x350de8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2 | `0x350db0` | **CAST** | `(unique, 0x1000018b, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 3 | `0x350db8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x100001d7, 4), (const, 0x500, 4)` | Signed integer less-than (<) |
| 4 | `0x350db8` | **CBRANCH** | `` | `(ram, 0x350ee0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x350db8` | **CAST** | `(unique, 0x100001d7, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 6 | `0x350dbc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x500, 4)` | Integer subtraction |
| 7 | `0x350dbc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x350dc4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x8f5, 4)` | Unsigned integer less-than (<) |
| 9 | `0x350dc4` | **CBRANCH** | `` | `(ram, 0x352a34, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x350dd0` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 11 | `0x350dd0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000173, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x350dd0` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0x100001df, 8)` | Load value from memory address |
| 13 | `0x350dd0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x350dd0` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(const, 0x0, 8), (const, 0x80c290, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x350dd0` | **CAST** | `(unique, 0x100001df, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 16 | `0x350dd4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000017b, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x350dd4` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(const, 0x0, 8), (const, 0x80c290, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x350dd8` | **CALLIND** | `(unique, 0x100001ef, 8)` | `(unique, 0x100001e7, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x350dd8` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 20 | `0x350dd8` | **CAST** | `(unique, 0x100001e7, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 21 | `0x350dd8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001ef, 8)` | Type cast without changing bit representation |
| 22 | `0x350df0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x1000018f, 4), (const, 0x2800, 4)` | Signed integer less-than (<) |
| 23 | `0x350df0` | **CBRANCH** | `` | `(ram, 0x350e2c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x350df0` | **CAST** | `(unique, 0x1000018f, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 25 | `0x350df8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100001cf, 4), (const, 0x4000, 4)` | Signed integer less-than (<) |
| 26 | `0x350df8` | **CBRANCH** | `` | `(ram, 0x350f1c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x350df8` | **CAST** | `(unique, 0x100001cf, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 28 | `0x350e1c` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 29 | `0x350e24` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8103e6, 8)` | Direct copy/assignment of a value |
| 30 | `0x350e28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 31 | `0x350e34` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000193, 4), (const, 0x1800, 4)` | Signed integer less-than (<) |
| 32 | `0x350e34` | **CBRANCH** | `` | `(ram, 0x350e8c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 33 | `0x350e34` | **CAST** | `(unique, 0x10000193, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 34 | `0x350e40` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100001c3, 4), (const, 0x1500, 4)` | Signed integer less-than (<) |
| 35 | `0x350e40` | **CBRANCH** | `` | `(ram, 0x350fac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 36 | `0x350e40` | **CAST** | `(unique, 0x100001c3, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 37 | `0x350e4c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100001c7, 4), (const, 0x1300, 4)` | Signed integer less-than (<) |
| 38 | `0x350e4c` | **CBRANCH** | `` | `(ram, 0x351008, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 39 | `0x350e4c` | **CAST** | `(unique, 0x100001c7, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 40 | `0x350e58` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x100001cb, 4), (const, 0x1102, 4)` | Signed integer less-than (<) |
| 41 | `0x350e58` | **CBRANCH** | `` | `(ram, 0x351158, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x350e58` | **CAST** | `(unique, 0x100001cb, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 43 | `0x350e7c` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 44 | `0x350e84` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80fec9, 8)` | Direct copy/assignment of a value |
| 45 | `0x350e88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 46 | `0x350e94` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000197, 4), (const, 0x1f00, 4)` | Signed integer less-than (<) |
| 47 | `0x350e94` | **CBRANCH** | `` | `(ram, 0x350f58, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 48 | `0x350e94` | **CAST** | `(unique, 0x10000197, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 49 | `0x350ea0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100001af, 4), (const, 0x1a00, 4)` | Signed integer less-than (<) |
| 50 | `0x350ea0` | **CBRANCH** | `` | `(ram, 0x351038, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 51 | `0x350ea0` | **CAST** | `(unique, 0x100001af, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 52 | `0x350eac` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x100001bf, 4), (const, 0x1900, 4)` | Signed integer less-than (<) |
| 53 | `0x350eac` | **CBRANCH** | `` | `(ram, 0x351318, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x350eac` | **CAST** | `(unique, 0x100001bf, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 55 | `0x350ed0` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 56 | `0x350ed8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8100c1, 8)` | Direct copy/assignment of a value |
| 57 | `0x350edc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 58 | `0x350ee4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100001db, 4), (const, 0x300, 4)` | Signed integer less-than (<) |
| 59 | `0x350ee4` | **CBRANCH** | `` | `(ram, 0x350fdc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 60 | `0x350ee4` | **CAST** | `(unique, 0x100001db, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 61 | `0x350f0c` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 62 | `0x350f14` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ea54, 8)` | Direct copy/assignment of a value |
| 63 | `0x350f18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 64 | `0x350f24` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x100001d3, 4), (const, 0x2a00, 4)` | Signed integer less-than (<) |
| 65 | `0x350f24` | **CBRANCH** | `` | `(ram, 0x351184, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x350f24` | **CAST** | `(unique, 0x100001d3, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 67 | `0x350f48` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 68 | `0x350f50` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81039f, 8)` | Direct copy/assignment of a value |
| 69 | `0x350f54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 70 | `0x350f60` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x1000019b, 4), (const, 0x2400, 4)` | Signed integer less-than (<) |
| 71 | `0x350f60` | **CBRANCH** | `` | `(ram, 0x351080, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 72 | `0x350f60` | **CAST** | `(unique, 0x1000019b, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 73 | `0x350f6c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100001a7, 4), (const, 0x2100, 4)` | Signed integer less-than (<) |
| 74 | `0x350f6c` | **CBRANCH** | `` | `(ram, 0x35129c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 75 | `0x350f6c` | **CAST** | `(unique, 0x100001a7, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 76 | `0x350f9c` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 77 | `0x350fa4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8101eb, 8)` | Direct copy/assignment of a value |
| 78 | `0x350fa8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 79 | `0x350fcc` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 80 | `0x350fd4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ff92, 8)` | Direct copy/assignment of a value |
| 81 | `0x350fd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 82 | `0x350ff8` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 83 | `0x351000` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80eca1, 8)` | Direct copy/assignment of a value |
| 84 | `0x351004` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 85 | `0x351028` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 86 | `0x351030` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ec22, 8)` | Direct copy/assignment of a value |
| 87 | `0x351034` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 88 | `0x351040` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100001b3, 4), (const, 0x1d00, 4)` | Signed integer less-than (<) |
| 89 | `0x351040` | **CBRANCH** | `` | `(ram, 0x351208, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 90 | `0x351040` | **CAST** | `(unique, 0x100001b3, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 91 | `0x35104c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x100001b7, 4), (const, 0x1b02, 4)` | Signed integer less-than (<) |
| 92 | `0x35104c` | **CBRANCH** | `` | `(ram, 0x351348, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x35104c` | **CAST** | `(unique, 0x100001b7, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 94 | `0x351058` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100001bb, 4), (const, 0x1c01, 4)` | Signed integer less-than (<) |
| 95 | `0x351058` | **CBRANCH** | `` | `(ram, 0x35145c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 96 | `0x351058` | **CAST** | `(unique, 0x100001bb, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 97 | `0x351060` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1b02, 4)` | Integer equality comparison (==) |
| 98 | `0x351064` | **CBRANCH** | `` | `(ram, 0x35277c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x35106c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1c00, 4)` | Integer equality comparison (==) |
| 100 | `0x351070` | **CBRANCH** | `` | `(ram, 0x352a34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x351078` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810167, 8)` | Direct copy/assignment of a value |
| 102 | `0x35107c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 103 | `0x351088` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x1000019f, 4), (const, 0x2600, 4)` | Signed integer less-than (<) |
| 104 | `0x351088` | **CBRANCH** | `` | `(ram, 0x351238, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 105 | `0x351088` | **CAST** | `(unique, 0x1000019f, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 106 | `0x351094` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100001a3, 4), (const, 0x2500, 4)` | Signed integer less-than (<) |
| 107 | `0x351094` | **CBRANCH** | `` | `(ram, 0x351378, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 108 | `0x351094` | **CAST** | `(unique, 0x100001a3, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 109 | `0x35109c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2400, 4)` | Integer equality comparison (==) |
| 110 | `0x3510a0` | **CBRANCH** | `` | `(ram, 0x352788, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x3510a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2401, 4)` | Integer equality comparison (==) |
| 112 | `0x3510ac` | **CBRANCH** | `` | `(ram, 0x352794, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x3510b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2402, 4)` | Integer equality comparison (==) |
| 114 | `0x3510b8` | **CBRANCH** | `` | `(ram, 0x352a34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 115 | `0x3510c0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81026b, 8)` | Direct copy/assignment of a value |
| 116 | `0x3510c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 117 | `0x3510dc` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 118 | `0x3510e4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80eaa3, 8)` | Direct copy/assignment of a value |
| 119 | `0x3510e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 120 | `0x351108` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 121 | `0x351110` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80eb22, 8)` | Direct copy/assignment of a value |
| 122 | `0x351114` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 123 | `0x351148` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 124 | `0x351150` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810076, 8)` | Direct copy/assignment of a value |
| 125 | `0x351154` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 126 | `0x351174` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 127 | `0x35117c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80fdef, 8)` | Direct copy/assignment of a value |
| 128 | `0x351180` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 129 | `0x3511a4` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 130 | `0x3511ac` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810323, 8)` | Direct copy/assignment of a value |
| 131 | `0x3511b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 132 | `0x3511d0` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 133 | `0x3511d8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ebc8, 8)` | Direct copy/assignment of a value |
| 134 | `0x3511dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 135 | `0x3511f8` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 136 | `0x351200` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80fe79, 8)` | Direct copy/assignment of a value |
| 137 | `0x351204` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 138 | `0x351228` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 139 | `0x351230` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810199, 8)` | Direct copy/assignment of a value |
| 140 | `0x351234` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 141 | `0x351258` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 142 | `0x351260` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8102bf, 8)` | Direct copy/assignment of a value |
| 143 | `0x351264` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 144 | `0x351284` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x80ea2a, 8)` | Direct copy/assignment of a value |
| 145 | `0x35128c` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 146 | `0x351294` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ea33, 8)` | Direct copy/assignment of a value |
| 147 | `0x351298` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 148 | `0x3512a4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x100001ab, 4), (const, 0x2200, 4)` | Signed integer less-than (<) |
| 149 | `0x3512a4` | **CBRANCH** | `` | `(ram, 0x351480, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 150 | `0x3512a4` | **CAST** | `(unique, 0x100001ab, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 151 | `0x3512ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2200, 4)` | Integer equality comparison (==) |
| 152 | `0x3512b0` | **CBRANCH** | `` | `(ram, 0x352950, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 153 | `0x3512b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2201, 4)` | Integer equality comparison (==) |
| 154 | `0x3512bc` | **CBRANCH** | `` | `(ram, 0x35295c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 155 | `0x3512c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2300, 4)` | Integer equality comparison (==) |
| 156 | `0x3512c8` | **CBRANCH** | `` | `(ram, 0x352a34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 157 | `0x3512d0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81023d, 8)` | Direct copy/assignment of a value |
| 158 | `0x3512d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 159 | `0x3512e8` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 160 | `0x3512f0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8101bc, 8)` | Direct copy/assignment of a value |
| 161 | `0x3512f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 162 | `0x351308` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 163 | `0x351310` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810035, 8)` | Direct copy/assignment of a value |
| 164 | `0x351314` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 165 | `0x35131c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1800, 4)` | Integer equality comparison (==) |
| 166 | `0x351320` | **CBRANCH** | `` | `(ram, 0x3529b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 167 | `0x351328` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1801, 4)` | Integer equality comparison (==) |
| 168 | `0x35132c` | **CBRANCH** | `` | `(ram, 0x3529bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 169 | `0x351334` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1802, 4)` | Integer equality comparison (==) |
| 170 | `0x351338` | **CBRANCH** | `` | `(ram, 0x352a34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 171 | `0x351340` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8100b6, 8)` | Direct copy/assignment of a value |
| 172 | `0x351344` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 173 | `0x35134c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1a00, 4)` | Integer equality comparison (==) |
| 174 | `0x351350` | **CBRANCH** | `` | `(ram, 0x3529c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 175 | `0x351358` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1b00, 4)` | Integer equality comparison (==) |
| 176 | `0x35135c` | **CBRANCH** | `` | `(ram, 0x3529d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 177 | `0x351364` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1b01, 4)` | Integer equality comparison (==) |
| 178 | `0x351368` | **CBRANCH** | `` | `(ram, 0x352a34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 179 | `0x351370` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810157, 8)` | Direct copy/assignment of a value |
| 180 | `0x351374` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 181 | `0x35137c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2500, 4)` | Integer equality comparison (==) |
| 182 | `0x351380` | **CBRANCH** | `` | `(ram, 0x3529e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 183 | `0x351388` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2501, 4)` | Integer equality comparison (==) |
| 184 | `0x35138c` | **CBRANCH** | `` | `(ram, 0x3529ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 185 | `0x351394` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2502, 4)` | Integer equality comparison (==) |
| 186 | `0x351398` | **CBRANCH** | `` | `(ram, 0x352a34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 187 | `0x3513a0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81029d, 8)` | Direct copy/assignment of a value |
| 188 | `0x3513a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 189 | `0x3513ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2900, 4)` | Integer equality comparison (==) |
| 190 | `0x3513b0` | **CBRANCH** | `` | `(ram, 0x3515d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 191 | `0x3513b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2901, 4)` | Integer equality comparison (==) |
| 192 | `0x3513bc` | **CBRANCH** | `` | `(ram, 0x352a34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 193 | `0x3513c4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81037c, 8)` | Direct copy/assignment of a value |
| 194 | `0x3513c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 195 | `0x3513d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1100, 4)` | Integer equality comparison (==) |
| 196 | `0x3513d4` | **CBRANCH** | `` | `(ram, 0x35160c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 197 | `0x3513dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1101, 4)` | Integer equality comparison (==) |
| 198 | `0x3513e0` | **CBRANCH** | `` | `(ram, 0x352a34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 199 | `0x3513e8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80fe64, 8)` | Direct copy/assignment of a value |
| 200 | `0x3513ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 201 | `0x3513f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1300, 4)` | Integer equality comparison (==) |
| 202 | `0x3513f8` | **CBRANCH** | `` | `(ram, 0x3529f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 203 | `0x351400` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1301, 4)` | Integer equality comparison (==) |
| 204 | `0x351404` | **CBRANCH** | `` | `(ram, 0x352a34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 205 | `0x35140c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ff7b, 8)` | Direct copy/assignment of a value |
| 206 | `0x351410` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 207 | `0x351418` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1d00, 4)` | Integer equality comparison (==) |
| 208 | `0x35141c` | **CBRANCH** | `` | `(ram, 0x352a04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 209 | `0x351424` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1d01, 4)` | Integer equality comparison (==) |
| 210 | `0x351428` | **CBRANCH** | `` | `(ram, 0x352a34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 211 | `0x351430` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81018f, 8)` | Direct copy/assignment of a value |
| 212 | `0x351434` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 213 | `0x35143c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2600, 4)` | Integer equality comparison (==) |
| 214 | `0x351440` | **CBRANCH** | `` | `(ram, 0x352a10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 215 | `0x351448` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2601, 4)` | Integer equality comparison (==) |
| 216 | `0x35144c` | **CBRANCH** | `` | `(ram, 0x352a34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 217 | `0x351454` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8102b5, 8)` | Direct copy/assignment of a value |
| 218 | `0x351458` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 219 | `0x351460` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1c01, 4)` | Integer equality comparison (==) |
| 220 | `0x351464` | **CBRANCH** | `` | `(ram, 0x352a1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 221 | `0x35146c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1c02, 4)` | Integer equality comparison (==) |
| 222 | `0x351470` | **CBRANCH** | `` | `(ram, 0x352a34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 223 | `0x351478` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81017d, 8)` | Direct copy/assignment of a value |
| 224 | `0x35147c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 225 | `0x351484` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2100, 4)` | Integer equality comparison (==) |
| 226 | `0x351488` | **CBRANCH** | `` | `(ram, 0x352a28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 227 | `0x351490` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2101, 4)` | Integer equality comparison (==) |
| 228 | `0x351494` | **CBRANCH** | `` | `(ram, 0x352a34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 229 | `0x35149c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81020b, 8)` | Direct copy/assignment of a value |
| 230 | `0x3514a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 231 | `0x3514a8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8103b7, 8)` | Direct copy/assignment of a value |
| 232 | `0x3514ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 233 | `0x3514b4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8103cf, 8)` | Direct copy/assignment of a value |
| 234 | `0x3514b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 235 | `0x3514c0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81052b, 8)` | Direct copy/assignment of a value |
| 236 | `0x3514c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 237 | `0x3514cc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8108fa, 8)` | Direct copy/assignment of a value |
| 238 | `0x3514d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 239 | `0x3514d8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810901, 8)` | Direct copy/assignment of a value |
| 240 | `0x3514dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 241 | `0x3514e4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810908, 8)` | Direct copy/assignment of a value |
| 242 | `0x3514e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 243 | `0x3514f0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810914, 8)` | Direct copy/assignment of a value |
| 244 | `0x3514f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 245 | `0x3514fc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810920, 8)` | Direct copy/assignment of a value |
| 246 | `0x351500` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 247 | `0x351508` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81092b, 8)` | Direct copy/assignment of a value |
| 248 | `0x35150c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 249 | `0x351514` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810936, 8)` | Direct copy/assignment of a value |
| 250 | `0x351518` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 251 | `0x351520` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810945, 8)` | Direct copy/assignment of a value |
| 252 | `0x351524` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 253 | `0x35152c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810950, 8)` | Direct copy/assignment of a value |
| 254 | `0x351530` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 255 | `0x351538` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81095b, 8)` | Direct copy/assignment of a value |
| 256 | `0x35153c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 257 | `0x351544` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81096b, 8)` | Direct copy/assignment of a value |
| 258 | `0x351548` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 259 | `0x351550` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81097a, 8)` | Direct copy/assignment of a value |
| 260 | `0x351554` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 261 | `0x35155c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810989, 8)` | Direct copy/assignment of a value |
| 262 | `0x351560` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 263 | `0x351568` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81099c, 8)` | Direct copy/assignment of a value |
| 264 | `0x35156c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 265 | `0x351574` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810339, 8)` | Direct copy/assignment of a value |
| 266 | `0x351578` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 267 | `0x351580` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81034f, 8)` | Direct copy/assignment of a value |
| 268 | `0x351584` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 269 | `0x35158c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810361, 8)` | Direct copy/assignment of a value |
| 270 | `0x351590` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 271 | `0x351598` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ebd7, 8)` | Direct copy/assignment of a value |
| 272 | `0x35159c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 273 | `0x3515a4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ebe6, 8)` | Direct copy/assignment of a value |
| 274 | `0x3515a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 275 | `0x3515b0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ebf5, 8)` | Direct copy/assignment of a value |
| 276 | `0x3515b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 277 | `0x3515bc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ec04, 8)` | Direct copy/assignment of a value |
| 278 | `0x3515c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 279 | `0x3515c8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ec13, 8)` | Direct copy/assignment of a value |
| 280 | `0x3515cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 281 | `0x3515d4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810373, 8)` | Direct copy/assignment of a value |
| 282 | `0x3515d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 283 | `0x3515e0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80fe00, 8)` | Direct copy/assignment of a value |
| 284 | `0x3515e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 285 | `0x3515ec` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80fe12, 8)` | Direct copy/assignment of a value |
| 286 | `0x3515f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 287 | `0x3515f8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80fe2d, 8)` | Direct copy/assignment of a value |
| 288 | `0x3515fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 289 | `0x351604` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80fe45, 8)` | Direct copy/assignment of a value |
| 290 | `0x351608` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 291 | `0x351610` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80fe57, 8)` | Direct copy/assignment of a value |
| 292 | `0x351614` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 293 | `0x3520fc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810386, 8)` | Direct copy/assignment of a value |
| 294 | `0x352100` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 295 | `0x352108` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8103fd, 8)` | Direct copy/assignment of a value |
| 296 | `0x35210c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 297 | `0x352114` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810407, 8)` | Direct copy/assignment of a value |
| 298 | `0x352118` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 299 | `0x352120` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810411, 8)` | Direct copy/assignment of a value |
| 300 | `0x352124` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 301 | `0x35212c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81041c, 8)` | Direct copy/assignment of a value |
| 302 | `0x352130` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 303 | `0x352138` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810427, 8)` | Direct copy/assignment of a value |
| 304 | `0x35213c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 305 | `0x352144` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810435, 8)` | Direct copy/assignment of a value |
| 306 | `0x352148` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 307 | `0x352150` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810443, 8)` | Direct copy/assignment of a value |
| 308 | `0x352154` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 309 | `0x35215c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810452, 8)` | Direct copy/assignment of a value |
| 310 | `0x352160` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 311 | `0x352168` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810461, 8)` | Direct copy/assignment of a value |
| 312 | `0x35216c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 313 | `0x352174` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810476, 8)` | Direct copy/assignment of a value |
| 314 | `0x352178` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 315 | `0x352180` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81048b, 8)` | Direct copy/assignment of a value |
| 316 | `0x352184` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 317 | `0x35218c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8104a0, 8)` | Direct copy/assignment of a value |
| 318 | `0x352190` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 319 | `0x352198` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8104b6, 8)` | Direct copy/assignment of a value |
| 320 | `0x35219c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 321 | `0x3521a4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8104cd, 8)` | Direct copy/assignment of a value |
| 322 | `0x3521a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 323 | `0x3521b0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8104e4, 8)` | Direct copy/assignment of a value |
| 324 | `0x3521b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 325 | `0x3521bc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8104f1, 8)` | Direct copy/assignment of a value |
| 326 | `0x3521c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 327 | `0x3521c8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8104ff, 8)` | Direct copy/assignment of a value |
| 328 | `0x3521cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 329 | `0x3521d4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81050d, 8)` | Direct copy/assignment of a value |
| 330 | `0x3521d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 331 | `0x3521e0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81051c, 8)` | Direct copy/assignment of a value |
| 332 | `0x3521e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 333 | `0x3521ec` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810537, 8)` | Direct copy/assignment of a value |
| 334 | `0x3521f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 335 | `0x3521f8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81053f, 8)` | Direct copy/assignment of a value |
| 336 | `0x3521fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 337 | `0x352204` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810547, 8)` | Direct copy/assignment of a value |
| 338 | `0x352208` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 339 | `0x352210` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81054f, 8)` | Direct copy/assignment of a value |
| 340 | `0x352214` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 341 | `0x35221c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810558, 8)` | Direct copy/assignment of a value |
| 342 | `0x352220` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 343 | `0x352228` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810561, 8)` | Direct copy/assignment of a value |
| 344 | `0x35222c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 345 | `0x352234` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81056a, 8)` | Direct copy/assignment of a value |
| 346 | `0x352238` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 347 | `0x352240` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810573, 8)` | Direct copy/assignment of a value |
| 348 | `0x352244` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 349 | `0x35224c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81057c, 8)` | Direct copy/assignment of a value |
| 350 | `0x352250` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 351 | `0x352258` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810587, 8)` | Direct copy/assignment of a value |
| 352 | `0x35225c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 353 | `0x352264` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810590, 8)` | Direct copy/assignment of a value |
| 354 | `0x352268` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 355 | `0x352270` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81059c, 8)` | Direct copy/assignment of a value |
| 356 | `0x352274` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 357 | `0x35227c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8105a6, 8)` | Direct copy/assignment of a value |
| 358 | `0x352280` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 359 | `0x352288` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8105b0, 8)` | Direct copy/assignment of a value |
| 360 | `0x35228c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 361 | `0x352294` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8105c4, 8)` | Direct copy/assignment of a value |
| 362 | `0x352298` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 363 | `0x3522a0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8105da, 8)` | Direct copy/assignment of a value |
| 364 | `0x3522a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 365 | `0x3522ac` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8105ef, 8)` | Direct copy/assignment of a value |
| 366 | `0x3522b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 367 | `0x3522b8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810605, 8)` | Direct copy/assignment of a value |
| 368 | `0x3522bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 369 | `0x3522c4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81061f, 8)` | Direct copy/assignment of a value |
| 370 | `0x3522c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 371 | `0x3522d0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810639, 8)` | Direct copy/assignment of a value |
| 372 | `0x3522d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 373 | `0x3522dc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81064d, 8)` | Direct copy/assignment of a value |
| 374 | `0x3522e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 375 | `0x3522e8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810661, 8)` | Direct copy/assignment of a value |
| 376 | `0x3522ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 377 | `0x3522f4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810675, 8)` | Direct copy/assignment of a value |
| 378 | `0x3522f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 379 | `0x352300` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810689, 8)` | Direct copy/assignment of a value |
| 380 | `0x352304` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 381 | `0x35230c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81069f, 8)` | Direct copy/assignment of a value |
| 382 | `0x352310` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 383 | `0x352318` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8106b5, 8)` | Direct copy/assignment of a value |
| 384 | `0x35231c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 385 | `0x352324` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8106c5, 8)` | Direct copy/assignment of a value |
| 386 | `0x352328` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 387 | `0x352330` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8106d5, 8)` | Direct copy/assignment of a value |
| 388 | `0x352334` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 389 | `0x35233c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8106e4, 8)` | Direct copy/assignment of a value |
| 390 | `0x352340` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 391 | `0x352348` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8106f3, 8)` | Direct copy/assignment of a value |
| 392 | `0x35234c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 393 | `0x352354` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81070a, 8)` | Direct copy/assignment of a value |
| 394 | `0x352358` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 395 | `0x352360` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81071d, 8)` | Direct copy/assignment of a value |
| 396 | `0x352364` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 397 | `0x35236c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810732, 8)` | Direct copy/assignment of a value |
| 398 | `0x352370` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 399 | `0x352378` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810747, 8)` | Direct copy/assignment of a value |
| 400 | `0x35237c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 401 | `0x352384` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81075e, 8)` | Direct copy/assignment of a value |
| 402 | `0x352388` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 403 | `0x352390` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810773, 8)` | Direct copy/assignment of a value |
| 404 | `0x352394` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 405 | `0x35239c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81078a, 8)` | Direct copy/assignment of a value |
| 406 | `0x3523a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 407 | `0x3523a8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81079e, 8)` | Direct copy/assignment of a value |
| 408 | `0x3523ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 409 | `0x3523b4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8107b2, 8)` | Direct copy/assignment of a value |
| 410 | `0x3523b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 411 | `0x3523c0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8107c8, 8)` | Direct copy/assignment of a value |
| 412 | `0x3523c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 413 | `0x3523cc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8107dc, 8)` | Direct copy/assignment of a value |
| 414 | `0x3523d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 415 | `0x3523d8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8107f2, 8)` | Direct copy/assignment of a value |
| 416 | `0x3523dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 417 | `0x3523e4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81080e, 8)` | Direct copy/assignment of a value |
| 418 | `0x3523e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 419 | `0x3523f0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81082a, 8)` | Direct copy/assignment of a value |
| 420 | `0x3523f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 421 | `0x3523fc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810848, 8)` | Direct copy/assignment of a value |
| 422 | `0x352400` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 423 | `0x352408` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810862, 8)` | Direct copy/assignment of a value |
| 424 | `0x35240c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 425 | `0x352414` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81087a, 8)` | Direct copy/assignment of a value |
| 426 | `0x352418` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 427 | `0x352420` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810892, 8)` | Direct copy/assignment of a value |
| 428 | `0x352424` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 429 | `0x35242c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8108a9, 8)` | Direct copy/assignment of a value |
| 430 | `0x352430` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 431 | `0x352438` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8108c0, 8)` | Direct copy/assignment of a value |
| 432 | `0x35243c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 433 | `0x352444` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8108df, 8)` | Direct copy/assignment of a value |
| 434 | `0x352448` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 435 | `0x352450` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1102, 4)` | Integer equality comparison (==) |
| 436 | `0x352454` | **CBRANCH** | `` | `(ram, 0x352a34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 437 | `0x35245c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80fe6f, 8)` | Direct copy/assignment of a value |
| 438 | `0x352460` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 439 | `0x352468` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80fed4, 8)` | Direct copy/assignment of a value |
| 440 | `0x35246c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 441 | `0x352474` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80fedf, 8)` | Direct copy/assignment of a value |
| 442 | `0x352478` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 443 | `0x352480` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80feeb, 8)` | Direct copy/assignment of a value |
| 444 | `0x352484` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 445 | `0x35248c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80fef7, 8)` | Direct copy/assignment of a value |
| 446 | `0x352490` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 447 | `0x352498` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ff09, 8)` | Direct copy/assignment of a value |
| 448 | `0x35249c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 449 | `0x3524a4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ff1a, 8)` | Direct copy/assignment of a value |
| 450 | `0x3524a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 451 | `0x3524b0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ff29, 8)` | Direct copy/assignment of a value |
| 452 | `0x3524b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 453 | `0x3524bc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ff41, 8)` | Direct copy/assignment of a value |
| 454 | `0x3524c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 455 | `0x3524c8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ff57, 8)` | Direct copy/assignment of a value |
| 456 | `0x3524cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 457 | `0x3524d4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8100d0, 8)` | Direct copy/assignment of a value |
| 458 | `0x3524d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 459 | `0x3524e0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8100e1, 8)` | Direct copy/assignment of a value |
| 460 | `0x3524e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 461 | `0x3524ec` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8100f4, 8)` | Direct copy/assignment of a value |
| 462 | `0x3524f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 463 | `0x3524f8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8100fb, 8)` | Direct copy/assignment of a value |
| 464 | `0x3524fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 465 | `0x352504` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810104, 8)` | Direct copy/assignment of a value |
| 466 | `0x352508` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 467 | `0x352510` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81010c, 8)` | Direct copy/assignment of a value |
| 468 | `0x352514` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 469 | `0x35251c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810115, 8)` | Direct copy/assignment of a value |
| 470 | `0x352520` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 471 | `0x352528` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81011c, 8)` | Direct copy/assignment of a value |
| 472 | `0x35252c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 473 | `0x352534` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810124, 8)` | Direct copy/assignment of a value |
| 474 | `0x352538` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 475 | `0x352540` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810131, 8)` | Direct copy/assignment of a value |
| 476 | `0x352544` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 477 | `0x35254c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ea5d, 8)` | Direct copy/assignment of a value |
| 478 | `0x352550` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 479 | `0x352558` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ea65, 8)` | Direct copy/assignment of a value |
| 480 | `0x35255c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 481 | `0x352564` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ea6e, 8)` | Direct copy/assignment of a value |
| 482 | `0x352568` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 483 | `0x352570` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ea78, 8)` | Direct copy/assignment of a value |
| 484 | `0x352574` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 485 | `0x35257c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ea83, 8)` | Direct copy/assignment of a value |
| 486 | `0x352580` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 487 | `0x352588` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ea8f, 8)` | Direct copy/assignment of a value |
| 488 | `0x35258c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 489 | `0x352594` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ea99, 8)` | Direct copy/assignment of a value |
| 490 | `0x352598` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 491 | `0x3525a0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8101f0, 8)` | Direct copy/assignment of a value |
| 492 | `0x3525a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 493 | `0x3525ac` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8101f5, 8)` | Direct copy/assignment of a value |
| 494 | `0x3525b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 495 | `0x3525b8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8101fa, 8)` | Direct copy/assignment of a value |
| 496 | `0x3525bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 497 | `0x3525c4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ff9b, 8)` | Direct copy/assignment of a value |
| 498 | `0x3525c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 499 | `0x3525d0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ffa2, 8)` | Direct copy/assignment of a value |
| 500 | `0x3525d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 501 | `0x3525dc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ffb1, 8)` | Direct copy/assignment of a value |
| 502 | `0x3525e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 503 | `0x3525e8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ffb9, 8)` | Direct copy/assignment of a value |
| 504 | `0x3525ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 505 | `0x3525f4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ffc9, 8)` | Direct copy/assignment of a value |
| 506 | `0x3525f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 507 | `0x352600` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ffd1, 8)` | Direct copy/assignment of a value |
| 508 | `0x352604` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 509 | `0x35260c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ffd8, 8)` | Direct copy/assignment of a value |
| 510 | `0x352610` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 511 | `0x352618` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ffde, 8)` | Direct copy/assignment of a value |
| 512 | `0x35261c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 513 | `0x352624` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ffe5, 8)` | Direct copy/assignment of a value |
| 514 | `0x352628` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 515 | `0x352630` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ffee, 8)` | Direct copy/assignment of a value |
| 516 | `0x352634` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 517 | `0x35263c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80fff8, 8)` | Direct copy/assignment of a value |
| 518 | `0x352640` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 519 | `0x352648` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810006, 8)` | Direct copy/assignment of a value |
| 520 | `0x35264c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 521 | `0x352654` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810017, 8)` | Direct copy/assignment of a value |
| 522 | `0x352658` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 523 | `0x352660` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810026, 8)` | Direct copy/assignment of a value |
| 524 | `0x352664` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 525 | `0x35266c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81002e, 8)` | Direct copy/assignment of a value |
| 526 | `0x352670` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 527 | `0x352678` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ecaf, 8)` | Direct copy/assignment of a value |
| 528 | `0x35267c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 529 | `0x352684` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ecbe, 8)` | Direct copy/assignment of a value |
| 530 | `0x352688` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 531 | `0x352690` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80eccb, 8)` | Direct copy/assignment of a value |
| 532 | `0x352694` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 533 | `0x35269c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ecd9, 8)` | Direct copy/assignment of a value |
| 534 | `0x3526a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 535 | `0x3526a8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ece2, 8)` | Direct copy/assignment of a value |
| 536 | `0x3526ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 537 | `0x3526b4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ecea, 8)` | Direct copy/assignment of a value |
| 538 | `0x3526b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 539 | `0x3526c0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ecf2, 8)` | Direct copy/assignment of a value |
| 540 | `0x3526c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 541 | `0x3526cc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ecfb, 8)` | Direct copy/assignment of a value |
| 542 | `0x3526d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 543 | `0x3526d8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ed0d, 8)` | Direct copy/assignment of a value |
| 544 | `0x3526dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 545 | `0x3526e4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ed15, 8)` | Direct copy/assignment of a value |
| 546 | `0x3526e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 547 | `0x3526f0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ed1d, 8)` | Direct copy/assignment of a value |
| 548 | `0x3526f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 549 | `0x3526fc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ed25, 8)` | Direct copy/assignment of a value |
| 550 | `0x352700` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 551 | `0x352708` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ec2a, 8)` | Direct copy/assignment of a value |
| 552 | `0x35270c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 553 | `0x352714` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ec3b, 8)` | Direct copy/assignment of a value |
| 554 | `0x352718` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 555 | `0x352720` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ec44, 8)` | Direct copy/assignment of a value |
| 556 | `0x352724` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 557 | `0x35272c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ec56, 8)` | Direct copy/assignment of a value |
| 558 | `0x352730` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 559 | `0x352738` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ec5d, 8)` | Direct copy/assignment of a value |
| 560 | `0x35273c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 561 | `0x352744` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ec6d, 8)` | Direct copy/assignment of a value |
| 562 | `0x352748` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 563 | `0x352750` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ec76, 8)` | Direct copy/assignment of a value |
| 564 | `0x352754` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 565 | `0x35275c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ec81, 8)` | Direct copy/assignment of a value |
| 566 | `0x352760` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 567 | `0x352768` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ec8c, 8)` | Direct copy/assignment of a value |
| 568 | `0x35276c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 569 | `0x352774` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ec97, 8)` | Direct copy/assignment of a value |
| 570 | `0x352778` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 571 | `0x352780` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81015f, 8)` | Direct copy/assignment of a value |
| 572 | `0x352784` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 573 | `0x35278c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81024c, 8)` | Direct copy/assignment of a value |
| 574 | `0x352790` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 575 | `0x352798` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81025a, 8)` | Direct copy/assignment of a value |
| 576 | `0x35279c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 577 | `0x3527a4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80eaad, 8)` | Direct copy/assignment of a value |
| 578 | `0x3527a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 579 | `0x3527b0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80eab6, 8)` | Direct copy/assignment of a value |
| 580 | `0x3527b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 581 | `0x3527bc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80eac3, 8)` | Direct copy/assignment of a value |
| 582 | `0x3527c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 583 | `0x3527c8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ead1, 8)` | Direct copy/assignment of a value |
| 584 | `0x3527cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 585 | `0x3527d4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80eade, 8)` | Direct copy/assignment of a value |
| 586 | `0x3527d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 587 | `0x3527e0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80eaf0, 8)` | Direct copy/assignment of a value |
| 588 | `0x3527e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 589 | `0x3527ec` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80eb00, 8)` | Direct copy/assignment of a value |
| 590 | `0x3527f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 591 | `0x3527f8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80eb09, 8)` | Direct copy/assignment of a value |
| 592 | `0x3527fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 593 | `0x352804` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80eb17, 8)` | Direct copy/assignment of a value |
| 594 | `0x352808` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 595 | `0x352810` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80eb2f, 8)` | Direct copy/assignment of a value |
| 596 | `0x352814` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 597 | `0x35281c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80eb46, 8)` | Direct copy/assignment of a value |
| 598 | `0x352820` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 599 | `0x352828` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80eb53, 8)` | Direct copy/assignment of a value |
| 600 | `0x35282c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 601 | `0x352834` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80eb6a, 8)` | Direct copy/assignment of a value |
| 602 | `0x352838` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 603 | `0x352840` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80eb77, 8)` | Direct copy/assignment of a value |
| 604 | `0x352844` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 605 | `0x35284c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80eb8e, 8)` | Direct copy/assignment of a value |
| 606 | `0x352850` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 607 | `0x352858` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80eb9b, 8)` | Direct copy/assignment of a value |
| 608 | `0x35285c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 609 | `0x352864` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ebb2, 8)` | Direct copy/assignment of a value |
| 610 | `0x352868` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 611 | `0x352870` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810083, 8)` | Direct copy/assignment of a value |
| 612 | `0x352874` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 613 | `0x35287c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810099, 8)` | Direct copy/assignment of a value |
| 614 | `0x352880` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 615 | `0x352888` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810091, 8)` | Direct copy/assignment of a value |
| 616 | `0x35288c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 617 | `0x352894` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80fe83, 8)` | Direct copy/assignment of a value |
| 618 | `0x352898` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 619 | `0x3528a0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80fe8d, 8)` | Direct copy/assignment of a value |
| 620 | `0x3528a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 621 | `0x3528ac` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80fe97, 8)` | Direct copy/assignment of a value |
| 622 | `0x3528b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 623 | `0x3528b8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80fea1, 8)` | Direct copy/assignment of a value |
| 624 | `0x3528bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 625 | `0x3528c4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80feab, 8)` | Direct copy/assignment of a value |
| 626 | `0x3528c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 627 | `0x3528d0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80feb5, 8)` | Direct copy/assignment of a value |
| 628 | `0x3528d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 629 | `0x3528dc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80febf, 8)` | Direct copy/assignment of a value |
| 630 | `0x3528e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 631 | `0x3528e8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8101a1, 8)` | Direct copy/assignment of a value |
| 632 | `0x3528ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 633 | `0x3528f4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8101ac, 8)` | Direct copy/assignment of a value |
| 634 | `0x3528f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 635 | `0x352900` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8101b4, 8)` | Direct copy/assignment of a value |
| 636 | `0x352904` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 637 | `0x35290c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8102d9, 8)` | Direct copy/assignment of a value |
| 638 | `0x352910` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 639 | `0x352918` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8102f2, 8)` | Direct copy/assignment of a value |
| 640 | `0x35291c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 641 | `0x352924` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81030b, 8)` | Direct copy/assignment of a value |
| 642 | `0x352928` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 643 | `0x352930` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ea3b, 8)` | Direct copy/assignment of a value |
| 644 | `0x352934` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 645 | `0x35293c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ea45, 8)` | Direct copy/assignment of a value |
| 646 | `0x352940` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 647 | `0x352948` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ea4d, 8)` | Direct copy/assignment of a value |
| 648 | `0x35294c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 649 | `0x352954` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810214, 8)` | Direct copy/assignment of a value |
| 650 | `0x352958` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 651 | `0x352960` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810228, 8)` | Direct copy/assignment of a value |
| 652 | `0x352964` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 653 | `0x35296c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8101c6, 8)` | Direct copy/assignment of a value |
| 654 | `0x352970` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 655 | `0x352978` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8101d2, 8)` | Direct copy/assignment of a value |
| 656 | `0x35297c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 657 | `0x352984` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8101dd, 8)` | Direct copy/assignment of a value |
| 658 | `0x352988` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 659 | `0x352990` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810041, 8)` | Direct copy/assignment of a value |
| 660 | `0x352994` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 661 | `0x35299c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81004e, 8)` | Direct copy/assignment of a value |
| 662 | `0x3529a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 663 | `0x3529a8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810065, 8)` | Direct copy/assignment of a value |
| 664 | `0x3529ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 665 | `0x3529b4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8100a4, 8)` | Direct copy/assignment of a value |
| 666 | `0x3529b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 667 | `0x3529c0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8100ad, 8)` | Direct copy/assignment of a value |
| 668 | `0x3529c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 669 | `0x3529cc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810144, 8)` | Direct copy/assignment of a value |
| 670 | `0x3529d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 671 | `0x3529d8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81014e, 8)` | Direct copy/assignment of a value |
| 672 | `0x3529dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 673 | `0x3529e4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810279, 8)` | Direct copy/assignment of a value |
| 674 | `0x3529e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 675 | `0x3529f0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81028d, 8)` | Direct copy/assignment of a value |
| 676 | `0x3529f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 677 | `0x3529fc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ff70, 8)` | Direct copy/assignment of a value |
| 678 | `0x352a00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 679 | `0x352a08` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810187, 8)` | Direct copy/assignment of a value |
| 680 | `0x352a0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 681 | `0x352a14` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8102aa, 8)` | Direct copy/assignment of a value |
| 682 | `0x352a18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 683 | `0x352a20` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810171, 8)` | Direct copy/assignment of a value |
| 684 | `0x352a24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 685 | `0x352a2c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8101ff, 8)` | Direct copy/assignment of a value |
| 686 | `0x352a30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 687 | `0x352a38` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x839440, 8)` | Direct copy/assignment of a value |
| 688 | `0x352a3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 689 | `0x352a3c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ofEnum | (register, 0x4000, 4) | ? | — | 27 | 4888 | 4861 |
| pcVar1 | (unique, 0x23700, 8) | ? | — | 69 | 4497 | 4428 |
| pcVar1 | (unique, 0x23700, 8) | ? | — | 173 | 4497 | 4324 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 74 | 4497 | 4423 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 1905 | 4891 | 2986 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ofEnum | typedef GLenum uint | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pcVar1 | char * | (register, 0x4000, 8) |
| pcVar1 | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar1 | (register, 0x4000, 8) | 0x352a3c | RETURN@0x352a3c |

### SSA Def-Use Graph

Nodes: 5 | Edges: 83

## Decompiler AST

Nodes: 1720 | Edges: 1719

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x350dac | — |
| block_1 | BlockNode | B1 | 0x350de8 | — |
| block_2 | BlockNode | B2 | 0x350e2c | — |
| block_3 | BlockNode | B3 | 0x350e8c | — |
| block_4 | BlockNode | B4 | 0x350f58 | — |
| block_5 | BlockNode | B5 | 0x351080 | — |
| block_6 | BlockNode | B6 | 0x351238 | — |
| block_7 | BlockNode | B7 | 0x351438 | — |
| block_8 | BlockNode | B8 | 0x352a10 | — |
| block_9 | BlockNode | B9 | 0x351444 | — |
| block_10 | BlockNode | B10 | 0x351450 | — |
| block_11 | BlockNode | B11 | 0x352920 | — |
| block_12 | BlockNode | B12 | 0x352914 | — |
| block_13 | BlockNode | B13 | 0x352908 | — |
| block_14 | BlockNode | B14 | 0x35125c | — |
| block_15 | BlockNode | B15 | 0x35108c | — |
| block_16 | BlockNode | B16 | 0x351378 | — |
| block_17 | BlockNode | B17 | 0x3529e0 | — |
| block_18 | BlockNode | B18 | 0x351384 | — |
| block_19 | BlockNode | B19 | 0x3529ec | — |
| block_20 | BlockNode | B20 | 0x351390 | — |
| block_21 | BlockNode | B21 | 0x35139c | — |
| block_22 | BlockNode | B22 | 0x351098 | — |
| block_23 | BlockNode | B23 | 0x352788 | — |
| block_24 | BlockNode | B24 | 0x3510a4 | — |
| block_25 | BlockNode | B25 | 0x352794 | — |
| block_26 | BlockNode | B26 | 0x3510b0 | — |
| block_27 | BlockNode | B27 | 0x3510bc | — |
| block_28 | BlockNode | B28 | 0x350f64 | — |
| block_29 | BlockNode | B29 | 0x35129c | — |
| block_30 | BlockNode | B30 | 0x351480 | — |
| block_31 | BlockNode | B31 | 0x352a28 | — |
| block_32 | BlockNode | B32 | 0x35148c | — |
| block_33 | BlockNode | B33 | 0x351498 | — |
| block_34 | BlockNode | B34 | 0x3512a8 | — |
| block_35 | BlockNode | B35 | 0x352950 | — |
| block_36 | BlockNode | B36 | 0x3512b4 | — |
| block_37 | BlockNode | B37 | 0x35295c | — |
| block_38 | BlockNode | B38 | 0x3512c0 | — |
| block_39 | BlockNode | B39 | 0x3512cc | — |
| block_40 | BlockNode | B40 | 0x350f70 | — |
| block_41 | BlockNode | B41 | 0x350f80 | — |
| block_42 | BlockNode | B42 | 0x3525b4 | — |
| block_43 | BlockNode | B43 | 0x3525a8 | — |
| block_44 | BlockNode | B44 | 0x35259c | — |
| block_45 | BlockNode | B45 | 0x350fa0 | — |
| block_46 | BlockNode | B46 | 0x352980 | — |
| block_47 | BlockNode | B47 | 0x352974 | — |
| block_48 | BlockNode | B48 | 0x352968 | — |
| block_49 | BlockNode | B49 | 0x3512ec | — |
| block_50 | BlockNode | B50 | 0x350e98 | — |
| block_51 | BlockNode | B51 | 0x351038 | — |
| block_52 | BlockNode | B52 | 0x351208 | — |
| block_53 | BlockNode | B53 | 0x351414 | — |
| block_54 | BlockNode | B54 | 0x352a04 | — |
| block_55 | BlockNode | B55 | 0x351420 | — |
| block_56 | BlockNode | B56 | 0x35142c | — |
| block_57 | BlockNode | B57 | 0x3528fc | — |
| block_58 | BlockNode | B58 | 0x3528f0 | — |
| block_59 | BlockNode | B59 | 0x3528e4 | — |
| block_60 | BlockNode | B60 | 0x35122c | — |
| block_61 | BlockNode | B61 | 0x351044 | — |
| block_62 | BlockNode | B62 | 0x351348 | — |
| block_63 | BlockNode | B63 | 0x3529c8 | — |
| block_64 | BlockNode | B64 | 0x351354 | — |
| block_65 | BlockNode | B65 | 0x3529d4 | — |
| block_66 | BlockNode | B66 | 0x351360 | — |
| block_67 | BlockNode | B67 | 0x35136c | — |
| block_68 | BlockNode | B68 | 0x351050 | — |
| block_69 | BlockNode | B69 | 0x35145c | — |
| block_70 | BlockNode | B70 | 0x352a1c | — |
| block_71 | BlockNode | B71 | 0x351468 | — |
| block_72 | BlockNode | B72 | 0x351474 | — |
| block_73 | BlockNode | B73 | 0x35105c | — |
| block_74 | BlockNode | B74 | 0x35277c | — |
| block_75 | BlockNode | B75 | 0x351068 | — |
| block_76 | BlockNode | B76 | 0x351074 | — |
| block_77 | BlockNode | B77 | 0x350ea4 | — |
| block_78 | BlockNode | B78 | 0x351318 | — |
| block_79 | BlockNode | B79 | 0x3529b0 | — |
| block_80 | BlockNode | B80 | 0x351324 | — |
| block_81 | BlockNode | B81 | 0x3529bc | — |
| block_82 | BlockNode | B82 | 0x351330 | — |
| block_83 | BlockNode | B83 | 0x35133c | — |
| block_84 | BlockNode | B84 | 0x350eb0 | — |
| block_85 | BlockNode | B85 | 0x35253c | — |
| block_86 | BlockNode | B86 | 0x352530 | — |
| block_87 | BlockNode | B87 | 0x352524 | — |
| block_88 | BlockNode | B88 | 0x352518 | — |
| block_89 | BlockNode | B89 | 0x35250c | — |
| block_90 | BlockNode | B90 | 0x352500 | — |
| block_91 | BlockNode | B91 | 0x3524f4 | — |
| block_92 | BlockNode | B92 | 0x3524e8 | — |
| block_93 | BlockNode | B93 | 0x3524dc | — |
| block_94 | BlockNode | B94 | 0x3524d0 | — |
| block_95 | BlockNode | B95 | 0x350ed4 | — |
| block_96 | BlockNode | B96 | 0x350e38 | — |
| block_97 | BlockNode | B97 | 0x350fac | — |
| block_98 | BlockNode | B98 | 0x351118 | — |
| block_99 | BlockNode | B99 | 0x351128 | — |
| block_100 | BlockNode | B100 | 0x352884 | — |
| block_101 | BlockNode | B101 | 0x352878 | — |
| block_102 | BlockNode | B102 | 0x35286c | — |
| block_103 | BlockNode | B103 | 0x35114c | — |
| block_104 | BlockNode | B104 | 0x3529a4 | — |
| block_105 | BlockNode | B105 | 0x352998 | — |
| block_106 | BlockNode | B106 | 0x35298c | — |
| block_107 | BlockNode | B107 | 0x35130c | — |
| block_108 | BlockNode | B108 | 0x352668 | — |
| block_109 | BlockNode | B109 | 0x35265c | — |
| block_110 | BlockNode | B110 | 0x352650 | — |
| block_111 | BlockNode | B111 | 0x352644 | — |
| block_112 | BlockNode | B112 | 0x352638 | — |
| block_113 | BlockNode | B113 | 0x35262c | — |
| block_114 | BlockNode | B114 | 0x352620 | — |
| block_115 | BlockNode | B115 | 0x352614 | — |
| block_116 | BlockNode | B116 | 0x352608 | — |
| block_117 | BlockNode | B117 | 0x3525fc | — |
| block_118 | BlockNode | B118 | 0x3525f0 | — |
| block_119 | BlockNode | B119 | 0x3525e4 | — |
| block_120 | BlockNode | B120 | 0x3525d8 | — |
| block_121 | BlockNode | B121 | 0x3525cc | — |
| block_122 | BlockNode | B122 | 0x3525c0 | — |
| block_123 | BlockNode | B123 | 0x350fd0 | — |
| block_124 | BlockNode | B124 | 0x350e44 | — |
| block_125 | BlockNode | B125 | 0x351008 | — |
| block_126 | BlockNode | B126 | 0x3513f0 | — |
| block_127 | BlockNode | B127 | 0x3529f8 | — |
| block_128 | BlockNode | B128 | 0x3513fc | — |
| block_129 | BlockNode | B129 | 0x351408 | — |
| block_130 | BlockNode | B130 | 0x352770 | — |
| block_131 | BlockNode | B131 | 0x352764 | — |
| block_132 | BlockNode | B132 | 0x352758 | — |
| block_133 | BlockNode | B133 | 0x35274c | — |
| block_134 | BlockNode | B134 | 0x352740 | — |
| block_135 | BlockNode | B135 | 0x352734 | — |
| block_136 | BlockNode | B136 | 0x352728 | — |
| block_137 | BlockNode | B137 | 0x35271c | — |
| block_138 | BlockNode | B138 | 0x352710 | — |
| block_139 | BlockNode | B139 | 0x352704 | — |
| block_140 | BlockNode | B140 | 0x35102c | — |
| block_141 | BlockNode | B141 | 0x350e50 | — |
| block_142 | BlockNode | B142 | 0x351158 | — |
| block_143 | BlockNode | B143 | 0x3513cc | — |
| block_144 | BlockNode | B144 | 0x35160c | — |
| block_145 | BlockNode | B145 | 0x3513d8 | — |
| block_146 | BlockNode | B146 | 0x3513e4 | — |
| block_147 | BlockNode | B147 | 0x351600 | — |
| block_148 | BlockNode | B148 | 0x3515f4 | — |
| block_149 | BlockNode | B149 | 0x3515e8 | — |
| block_150 | BlockNode | B150 | 0x3515dc | — |
| block_151 | BlockNode | B151 | 0x351178 | — |
| block_152 | BlockNode | B152 | 0x350e5c | — |
| block_153 | BlockNode | B153 | 0x35244c | — |
| block_154 | BlockNode | B154 | 0x352458 | — |
| block_155 | BlockNode | B155 | 0x3524c4 | — |
| block_156 | BlockNode | B156 | 0x3524b8 | — |
| block_157 | BlockNode | B157 | 0x3524ac | — |
| block_158 | BlockNode | B158 | 0x3524a0 | — |
| block_159 | BlockNode | B159 | 0x352494 | — |
| block_160 | BlockNode | B160 | 0x352488 | — |
| block_161 | BlockNode | B161 | 0x35247c | — |
| block_162 | BlockNode | B162 | 0x352470 | — |
| block_163 | BlockNode | B163 | 0x352464 | — |
| block_164 | BlockNode | B164 | 0x350e80 | — |
| block_165 | BlockNode | B165 | 0x350df4 | — |
| block_166 | BlockNode | B166 | 0x350f1c | — |
| block_167 | BlockNode | B167 | 0x351184 | — |
| block_168 | BlockNode | B168 | 0x3513a8 | — |
| block_169 | BlockNode | B169 | 0x3515d0 | — |
| block_170 | BlockNode | B170 | 0x3513b4 | — |
| block_171 | BlockNode | B171 | 0x3513c0 | — |
| block_172 | BlockNode | B172 | 0x351588 | — |
| block_173 | BlockNode | B173 | 0x35157c | — |
| block_174 | BlockNode | B174 | 0x351570 | — |
| block_175 | BlockNode | B175 | 0x3511a8 | — |
| block_176 | BlockNode | B176 | 0x350f28 | — |
| block_177 | BlockNode | B177 | 0x3511b4 | — |
| block_178 | BlockNode | B178 | 0x3515c4 | — |
| block_179 | BlockNode | B179 | 0x3515b8 | — |
| block_180 | BlockNode | B180 | 0x3515ac | — |
| block_181 | BlockNode | B181 | 0x3515a0 | — |
| block_182 | BlockNode | B182 | 0x351594 | — |
| block_183 | BlockNode | B183 | 0x3511d4 | — |
| block_184 | BlockNode | B184 | 0x351564 | — |
| block_185 | BlockNode | B185 | 0x351558 | — |
| block_186 | BlockNode | B186 | 0x35154c | — |
| block_187 | BlockNode | B187 | 0x351540 | — |
| block_188 | BlockNode | B188 | 0x351534 | — |
| block_189 | BlockNode | B189 | 0x351528 | — |
| block_190 | BlockNode | B190 | 0x35151c | — |
| block_191 | BlockNode | B191 | 0x351510 | — |
| block_192 | BlockNode | B192 | 0x351504 | — |
| block_193 | BlockNode | B193 | 0x3514f8 | — |
| block_194 | BlockNode | B194 | 0x3514ec | — |
| block_195 | BlockNode | B195 | 0x3514e0 | — |
| block_196 | BlockNode | B196 | 0x3514d4 | — |
| block_197 | BlockNode | B197 | 0x3514c8 | — |
| block_198 | BlockNode | B198 | 0x3514bc | — |
| block_199 | BlockNode | B199 | 0x3514b0 | — |
| block_200 | BlockNode | B200 | 0x3514a4 | — |
| block_201 | BlockNode | B201 | 0x350f4c | — |
| block_202 | BlockNode | B202 | 0x350dfc | — |
| block_203 | BlockNode | B203 | 0x3511e0 | — |
| block_204 | BlockNode | B204 | 0x3528d8 | — |
| block_205 | BlockNode | B205 | 0x3528cc | — |
| block_206 | BlockNode | B206 | 0x3528c0 | — |
| block_207 | BlockNode | B207 | 0x3528b4 | — |
| block_208 | BlockNode | B208 | 0x3528a8 | — |
| block_209 | BlockNode | B209 | 0x35289c | — |
| block_210 | BlockNode | B210 | 0x352890 | — |
| block_211 | BlockNode | B211 | 0x3511fc | — |
| block_212 | BlockNode | B212 | 0x352440 | — |
| block_213 | BlockNode | B213 | 0x352434 | — |
| block_214 | BlockNode | B214 | 0x352428 | — |
| block_215 | BlockNode | B215 | 0x35241c | — |
| block_216 | BlockNode | B216 | 0x352410 | — |
| block_217 | BlockNode | B217 | 0x352404 | — |
| block_218 | BlockNode | B218 | 0x3523f8 | — |
| block_219 | BlockNode | B219 | 0x3523ec | — |
| block_220 | BlockNode | B220 | 0x3523e0 | — |
| block_221 | BlockNode | B221 | 0x3523d4 | — |
| block_222 | BlockNode | B222 | 0x3523c8 | — |
| block_223 | BlockNode | B223 | 0x3523bc | — |
| block_224 | BlockNode | B224 | 0x3523b0 | — |
| block_225 | BlockNode | B225 | 0x3523a4 | — |
| block_226 | BlockNode | B226 | 0x352398 | — |
| block_227 | BlockNode | B227 | 0x35238c | — |
| block_228 | BlockNode | B228 | 0x352380 | — |
| block_229 | BlockNode | B229 | 0x352374 | — |
| block_230 | BlockNode | B230 | 0x352368 | — |
| block_231 | BlockNode | B231 | 0x35235c | — |
| block_232 | BlockNode | B232 | 0x352350 | — |
| block_233 | BlockNode | B233 | 0x352344 | — |
| block_234 | BlockNode | B234 | 0x352338 | — |
| block_235 | BlockNode | B235 | 0x35232c | — |
| block_236 | BlockNode | B236 | 0x352320 | — |
| block_237 | BlockNode | B237 | 0x352314 | — |
| block_238 | BlockNode | B238 | 0x352308 | — |
| block_239 | BlockNode | B239 | 0x3522fc | — |
| block_240 | BlockNode | B240 | 0x3522f0 | — |
| block_241 | BlockNode | B241 | 0x3522e4 | — |
| block_242 | BlockNode | B242 | 0x3522d8 | — |
| block_243 | BlockNode | B243 | 0x3522cc | — |
| block_244 | BlockNode | B244 | 0x3522c0 | — |
| block_245 | BlockNode | B245 | 0x3522b4 | — |
| block_246 | BlockNode | B246 | 0x3522a8 | — |
| block_247 | BlockNode | B247 | 0x35229c | — |
| block_248 | BlockNode | B248 | 0x352290 | — |
| block_249 | BlockNode | B249 | 0x352284 | — |
| block_250 | BlockNode | B250 | 0x352278 | — |
| block_251 | BlockNode | B251 | 0x35226c | — |
| block_252 | BlockNode | B252 | 0x352260 | — |
| block_253 | BlockNode | B253 | 0x352254 | — |
| block_254 | BlockNode | B254 | 0x352248 | — |
| block_255 | BlockNode | B255 | 0x35223c | — |
| block_256 | BlockNode | B256 | 0x352230 | — |
| block_257 | BlockNode | B257 | 0x352224 | — |
| block_258 | BlockNode | B258 | 0x352218 | — |
| block_259 | BlockNode | B259 | 0x35220c | — |
| block_260 | BlockNode | B260 | 0x352200 | — |
| block_261 | BlockNode | B261 | 0x3521f4 | — |
| block_262 | BlockNode | B262 | 0x3521e8 | — |
| block_263 | BlockNode | B263 | 0x3521dc | — |
| block_264 | BlockNode | B264 | 0x3521d0 | — |
| block_265 | BlockNode | B265 | 0x3521c4 | — |
| block_266 | BlockNode | B266 | 0x3521b8 | — |
| block_267 | BlockNode | B267 | 0x3521ac | — |
| block_268 | BlockNode | B268 | 0x3521a0 | — |
| block_269 | BlockNode | B269 | 0x352194 | — |
| block_270 | BlockNode | B270 | 0x352188 | — |
| block_271 | BlockNode | B271 | 0x35217c | — |
| block_272 | BlockNode | B272 | 0x352170 | — |
| block_273 | BlockNode | B273 | 0x352164 | — |
| block_274 | BlockNode | B274 | 0x352158 | — |
| block_275 | BlockNode | B275 | 0x35214c | — |
| block_276 | BlockNode | B276 | 0x352140 | — |
| block_277 | BlockNode | B277 | 0x352134 | — |
| block_278 | BlockNode | B278 | 0x352128 | — |
| block_279 | BlockNode | B279 | 0x35211c | — |
| block_280 | BlockNode | B280 | 0x352110 | — |
| block_281 | BlockNode | B281 | 0x352104 | — |
| block_282 | BlockNode | B282 | 0x3520f8 | — |
| block_283 | BlockNode | B283 | 0x350e20 | — |
| block_284 | BlockNode | B284 | 0x350db4 | — |
| block_285 | BlockNode | B285 | 0x350ee0 | — |
| block_286 | BlockNode | B286 | 0x350fdc | — |
| block_287 | BlockNode | B287 | 0x3510ec | — |
| block_288 | BlockNode | B288 | 0x352860 | — |
| block_289 | BlockNode | B289 | 0x352854 | — |
| block_290 | BlockNode | B290 | 0x352848 | — |
| block_291 | BlockNode | B291 | 0x35283c | — |
| block_292 | BlockNode | B292 | 0x352830 | — |
| block_293 | BlockNode | B293 | 0x352824 | — |
| block_294 | BlockNode | B294 | 0x352818 | — |
| block_295 | BlockNode | B295 | 0x35280c | — |
| block_296 | BlockNode | B296 | 0x35110c | — |
| block_297 | BlockNode | B297 | 0x3526f8 | — |
| block_298 | BlockNode | B298 | 0x3526ec | — |
| block_299 | BlockNode | B299 | 0x3526e0 | — |
| block_300 | BlockNode | B300 | 0x3526d4 | — |
| block_301 | BlockNode | B301 | 0x3526c8 | — |
| block_302 | BlockNode | B302 | 0x3526bc | — |
| block_303 | BlockNode | B303 | 0x3526b0 | — |
| block_304 | BlockNode | B304 | 0x3526a4 | — |
| block_305 | BlockNode | B305 | 0x352698 | — |
| block_306 | BlockNode | B306 | 0x35268c | — |
| block_307 | BlockNode | B307 | 0x352680 | — |
| block_308 | BlockNode | B308 | 0x352674 | — |
| block_309 | BlockNode | B309 | 0x350ffc | — |
| block_310 | BlockNode | B310 | 0x350ee8 | — |
| block_311 | BlockNode | B311 | 0x350ef0 | — |
| block_312 | BlockNode | B312 | 0x351268 | — |
| block_313 | BlockNode | B313 | 0x352944 | — |
| block_314 | BlockNode | B314 | 0x352938 | — |
| block_315 | BlockNode | B315 | 0x35292c | — |
| block_316 | BlockNode | B316 | 0x351290 | — |
| block_317 | BlockNode | B317 | 0x352590 | — |
| block_318 | BlockNode | B318 | 0x352584 | — |
| block_319 | BlockNode | B319 | 0x352578 | — |
| block_320 | BlockNode | B320 | 0x35256c | — |
| block_321 | BlockNode | B321 | 0x352560 | — |
| block_322 | BlockNode | B322 | 0x352554 | — |
| block_323 | BlockNode | B323 | 0x352548 | — |
| block_324 | BlockNode | B324 | 0x350f10 | — |
| block_325 | BlockNode | B325 | 0x352800 | — |
| block_326 | BlockNode | B326 | 0x3527f4 | — |
| block_327 | BlockNode | B327 | 0x3527e8 | — |
| block_328 | BlockNode | B328 | 0x3527dc | — |
| block_329 | BlockNode | B329 | 0x3527d0 | — |
| block_330 | BlockNode | B330 | 0x3527c4 | — |
| block_331 | BlockNode | B331 | 0x3527b8 | — |
| block_332 | BlockNode | B332 | 0x3527ac | — |
| block_333 | BlockNode | B333 | 0x3527a0 | — |
| block_334 | BlockNode | B334 | 0x3510e0 | — |
| block_335 | BlockNode | B335 | 0x350dbc | — |
| block_336 | BlockNode | B336 | 0x350dc8 | — |
| block_337 | BlockNode | B337 | 0x352a34 | — |
| block_338 | BlockNode | B338 | 0x352a3c | — |
| stmt_0 | StmtNode | assignment | 0x350db0 | 0 |
| expr_1 | ExprNode | (unique, 0x2800, 1) (unique, 0x1000018b, 4), (const, 0x1000, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x350db0 | 1 |
| expr_3 | ExprNode | None (ram, 0x350de8, 1), (unique, 0x2800, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x350db0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000018b, 4) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x350db8 | 3 |
| expr_7 | ExprNode | (unique, 0x2b00, 1) (unique, 0x100001d7, 4), (const, 0x500, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x350db8 | 4 |
| expr_9 | ExprNode | None (ram, 0x350ee0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x350db8 | 5 |
| expr_11 | ExprNode | (unique, 0x100001d7, 4) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x350dbc | 6 |
| expr_13 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x500, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x350dbc | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x350dc4 | 8 |
| expr_17 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x8f5, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x350dc4 | 9 |
| expr_19 | ExprNode | None (ram, 0x352a34, 1), (unique, 0x1d00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x350dd0 | 10 |
| expr_21 | ExprNode | (unique, 0xda00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x350dd0 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000173, 8), (unique, 0xda00, 8), (const, 0x1... | — | — |
| stmt_24 | StmtNode | load | 0x350dd0 | 12 |
| expr_25 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0x100001df, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x350dd0 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x350dd0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000173, 8) (const, 0x0, 8), (const, 0x80c290, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x350dd0 | 15 |
| expr_31 | ExprNode | (unique, 0x100001df, 8) (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x350dd4 | 16 |
| expr_33 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000017b, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_34 | StmtNode | assignment | 0x350dd4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000017b, 8) (const, 0x0, 8), (const, 0x80c290, 8) | — | — |
| stmt_36 | StmtNode | call | 0x350dd8 | 18 |
| expr_37 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x100001e7, 8) | — | — |
| stmt_38 | StmtNode | return | 0x350dd8 | 19 |
| expr_39 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x350dd8 | 20 |
| expr_41 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x24100, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x350dd8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (unique, 0x100001ef, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x350df0 | 22 |
| expr_45 | ExprNode | (unique, 0x2b00, 1) (unique, 0x1000018f, 4), (const, 0x2800, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x350df0 | 23 |
| expr_47 | ExprNode | None (ram, 0x350e2c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x350df0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000018f, 4) (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x350df8 | 25 |
| expr_51 | ExprNode | (unique, 0x2400, 1) (unique, 0x100001cf, 4), (const, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x350df8 | 26 |
| expr_53 | ExprNode | None (ram, 0x350f1c, 1), (unique, 0x2400, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x350df8 | 27 |
| expr_55 | ExprNode | (unique, 0x100001cf, 4) (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x350e1c | 28 |
| expr_57 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x350e24 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (const, 0x8103e6, 8) | — | — |
| stmt_60 | StmtNode | return | 0x350e28 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x350e34 | 31 |
| expr_63 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000193, 4), (const, 0x1800, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x350e34 | 32 |
| expr_65 | ExprNode | None (ram, 0x350e8c, 1), (unique, 0x2800, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x350e34 | 33 |
| expr_67 | ExprNode | (unique, 0x10000193, 4) (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x350e40 | 34 |
| expr_69 | ExprNode | (unique, 0x2800, 1) (unique, 0x100001c3, 4), (const, 0x1500, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x350e40 | 35 |
| expr_71 | ExprNode | None (ram, 0x350fac, 1), (unique, 0x2800, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x350e40 | 36 |
| expr_73 | ExprNode | (unique, 0x100001c3, 4) (register, 0x4000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x350e4c | 37 |
| expr_75 | ExprNode | (unique, 0x2800, 1) (unique, 0x100001c7, 4), (const, 0x1300, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x350e4c | 38 |
| expr_77 | ExprNode | None (ram, 0x351008, 1), (unique, 0x2800, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x350e4c | 39 |
| expr_79 | ExprNode | (unique, 0x100001c7, 4) (register, 0x4000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x350e58 | 40 |
| expr_81 | ExprNode | (unique, 0x2b00, 1) (unique, 0x100001cb, 4), (const, 0x1102, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x350e58 | 41 |
| expr_83 | ExprNode | None (ram, 0x351158, 1), (unique, 0x2b00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x350e58 | 42 |
| expr_85 | ExprNode | (unique, 0x100001cb, 4) (register, 0x4000, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x350e7c | 43 |
| expr_87 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x350e84 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (const, 0x80fec9, 8) | — | — |
| stmt_90 | StmtNode | return | 0x350e88 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x350e94 | 46 |
| expr_93 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000197, 4), (const, 0x1f00, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x350e94 | 47 |
| expr_95 | ExprNode | None (ram, 0x350f58, 1), (unique, 0x2800, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x350e94 | 48 |
| expr_97 | ExprNode | (unique, 0x10000197, 4) (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x350ea0 | 49 |
| expr_99 | ExprNode | (unique, 0x2800, 1) (unique, 0x100001af, 4), (const, 0x1a00, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x350ea0 | 50 |
| expr_101 | ExprNode | None (ram, 0x351038, 1), (unique, 0x2800, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x350ea0 | 51 |
| expr_103 | ExprNode | (unique, 0x100001af, 4) (register, 0x4000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x350eac | 52 |
| expr_105 | ExprNode | (unique, 0x2b00, 1) (unique, 0x100001bf, 4), (const, 0x1900, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x350eac | 53 |
| expr_107 | ExprNode | None (ram, 0x351318, 1), (unique, 0x2b00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x350eac | 54 |
| expr_109 | ExprNode | (unique, 0x100001bf, 4) (register, 0x4000, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x350ed0 | 55 |
| expr_111 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x350ed8 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (const, 0x8100c1, 8) | — | — |
| stmt_114 | StmtNode | return | 0x350edc | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x350ee4 | 58 |
| expr_117 | ExprNode | (unique, 0x2800, 1) (unique, 0x100001db, 4), (const, 0x300, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x350ee4 | 59 |
| expr_119 | ExprNode | None (ram, 0x350fdc, 1), (unique, 0x2800, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x350ee4 | 60 |
| expr_121 | ExprNode | (unique, 0x100001db, 4) (register, 0x4000, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x350f0c | 61 |
| expr_123 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x350f14 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (const, 0x80ea54, 8) | — | — |
| stmt_126 | StmtNode | return | 0x350f18 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x350f24 | 64 |
| expr_129 | ExprNode | (unique, 0x2b00, 1) (unique, 0x100001d3, 4), (const, 0x2a00, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x350f24 | 65 |
| expr_131 | ExprNode | None (ram, 0x351184, 1), (unique, 0x2b00, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x350f24 | 66 |
| expr_133 | ExprNode | (unique, 0x100001d3, 4) (register, 0x4000, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x350f48 | 67 |
| expr_135 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x350f50 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (const, 0x81039f, 8) | — | — |
| stmt_138 | StmtNode | return | 0x350f54 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x350f60 | 70 |
| expr_141 | ExprNode | (unique, 0x2800, 1) (unique, 0x1000019b, 4), (const, 0x2400, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x350f60 | 71 |
| expr_143 | ExprNode | None (ram, 0x351080, 1), (unique, 0x2800, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x350f60 | 72 |
| expr_145 | ExprNode | (unique, 0x1000019b, 4) (register, 0x4000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x350f6c | 73 |
| expr_147 | ExprNode | (unique, 0x2800, 1) (unique, 0x100001a7, 4), (const, 0x2100, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x350f6c | 74 |
| expr_149 | ExprNode | None (ram, 0x35129c, 1), (unique, 0x2800, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x350f6c | 75 |
| expr_151 | ExprNode | (unique, 0x100001a7, 4) (register, 0x4000, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x350f9c | 76 |
| expr_153 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x350fa4 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (const, 0x8101eb, 8) | — | — |
| stmt_156 | StmtNode | return | 0x350fa8 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x350fcc | 79 |
| expr_159 | ExprNode | None (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x350db0 | (unique, 0x2800, 1) = int_sless((unique, 0x1000018b, 4), (const, 0x1000, 4)) | (unique, 0x2800, 1) | (unique, 0x1000018b, 4), (const, 0x1000, 4) | inferred |
| 1 | 0x350db0 | if ((unique, 0x2800, 1)) goto (ram, 0x350de8, 1) |  | (ram, 0x350de8, 1), (unique, 0x2800, 1) | inferred |
| 2 | 0x350db0 | (unique, 0x1000018b, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000018b, 4) | (register, 0x4000, 4) | inferred |
| 3 | 0x350db8 | (unique, 0x2b00, 1) = int_sless((unique, 0x100001d7, 4), (const, 0x500, 4)) | (unique, 0x2b00, 1) | (unique, 0x100001d7, 4), (const, 0x500, 4) | inferred |
| 4 | 0x350db8 | if ((unique, 0x2b00, 1)) goto (ram, 0x350ee0, 1) |  | (ram, 0x350ee0, 1), (unique, 0x2b00, 1) | inferred |
| 5 | 0x350db8 | (unique, 0x100001d7, 4) = cast((register, 0x4000, 4)) | (unique, 0x100001d7, 4) | (register, 0x4000, 4) | inferred |
| 6 | 0x350dbc | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x500, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x500, 4) | exact |
| 7 | 0x350dbc | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 8 | 0x350dc4 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x8f5, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x8f5, 4) | inferred |
| 9 | 0x350dc4 | if ((unique, 0x1d00, 1)) goto (ram, 0x352a34, 1) |  | (ram, 0x352a34, 1), (unique, 0x1d00, 1) | inferred |
| 10 | 0x350dd0 | (unique, 0xda00, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 11 | 0x350dd0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000173, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000173, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 12 | 0x350dd0 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0x100001df, 8) | exact |
| 13 | 0x350dd0 | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 14 | 0x350dd0 | (unique, 0x10000173, 8) = ptrsub((const, 0x0, 8), (const, 0x80c290, 8)) | (unique, 0x10000173, 8) | (const, 0x0, 8), (const, 0x80c290, 8) | inferred |
| 15 | 0x350dd0 | (unique, 0x100001df, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100001df, 8) | (unique, 0xe300, 8) | inferred |
| 16 | 0x350dd4 | (unique, 0x24100, 8) = ptradd((unique, 0x1000017b, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000017b, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 17 | 0x350dd4 | (unique, 0x1000017b, 8) = ptrsub((const, 0x0, 8), (const, 0x80c290, 8)) | (unique, 0x1000017b, 8) | (const, 0x0, 8), (const, 0x80c290, 8) | inferred |
| 18 | 0x350dd8 | (unique, 0x100001ef, 8) = (unique, 0x100001e7, 8)() | (unique, 0x100001ef, 8) | (unique, 0x100001e7, 8) | inferred |
| 19 | 0x350dd8 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 20 | 0x350dd8 | (unique, 0x100001e7, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100001e7, 8) | (unique, 0x24100, 8) | inferred |
| 21 | 0x350dd8 | (register, 0x4000, 8) = cast((unique, 0x100001ef, 8)) | (register, 0x4000, 8) | (unique, 0x100001ef, 8) | inferred |
| 22 | 0x350df0 | (unique, 0x2b00, 1) = int_sless((unique, 0x1000018f, 4), (const, 0x2800, 4)) | (unique, 0x2b00, 1) | (unique, 0x1000018f, 4), (const, 0x2800, 4) | inferred |
| 23 | 0x350df0 | if ((unique, 0x2b00, 1)) goto (ram, 0x350e2c, 1) |  | (ram, 0x350e2c, 1), (unique, 0x2b00, 1) | inferred |
| 24 | 0x350df0 | (unique, 0x1000018f, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000018f, 4) | (register, 0x4000, 4) | inferred |
| 25 | 0x350df8 | (unique, 0x2400, 1) = int_sless((unique, 0x100001cf, 4), (const, 0x4000, 4)) | (unique, 0x2400, 1) | (unique, 0x100001cf, 4), (const, 0x4000, 4) | inferred |
| 26 | 0x350df8 | if ((unique, 0x2400, 1)) goto (ram, 0x350f1c, 1) |  | (ram, 0x350f1c, 1), (unique, 0x2400, 1) | inferred |
| 27 | 0x350df8 | (unique, 0x100001cf, 4) = cast((register, 0x4000, 4)) | (unique, 0x100001cf, 4) | (register, 0x4000, 4) | inferred |
| 28 | 0x350e1c | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 29 | 0x350e24 | (register, 0x4000, 8) = copy((const, 0x8103e6, 8)) | (register, 0x4000, 8) | (const, 0x8103e6, 8) | inferred |
| 30 | 0x350e28 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x350e34 | (unique, 0x2800, 1) = int_sless((unique, 0x10000193, 4), (const, 0x1800, 4)) | (unique, 0x2800, 1) | (unique, 0x10000193, 4), (const, 0x1800, 4) | inferred |
| 32 | 0x350e34 | if ((unique, 0x2800, 1)) goto (ram, 0x350e8c, 1) |  | (ram, 0x350e8c, 1), (unique, 0x2800, 1) | inferred |
| 33 | 0x350e34 | (unique, 0x10000193, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000193, 4) | (register, 0x4000, 4) | inferred |
| 34 | 0x350e40 | (unique, 0x2800, 1) = int_sless((unique, 0x100001c3, 4), (const, 0x1500, 4)) | (unique, 0x2800, 1) | (unique, 0x100001c3, 4), (const, 0x1500, 4) | inferred |
| 35 | 0x350e40 | if ((unique, 0x2800, 1)) goto (ram, 0x350fac, 1) |  | (ram, 0x350fac, 1), (unique, 0x2800, 1) | inferred |
| 36 | 0x350e40 | (unique, 0x100001c3, 4) = cast((register, 0x4000, 4)) | (unique, 0x100001c3, 4) | (register, 0x4000, 4) | inferred |
| 37 | 0x350e4c | (unique, 0x2800, 1) = int_sless((unique, 0x100001c7, 4), (const, 0x1300, 4)) | (unique, 0x2800, 1) | (unique, 0x100001c7, 4), (const, 0x1300, 4) | inferred |
| 38 | 0x350e4c | if ((unique, 0x2800, 1)) goto (ram, 0x351008, 1) |  | (ram, 0x351008, 1), (unique, 0x2800, 1) | inferred |
| 39 | 0x350e4c | (unique, 0x100001c7, 4) = cast((register, 0x4000, 4)) | (unique, 0x100001c7, 4) | (register, 0x4000, 4) | inferred |
| 40 | 0x350e58 | (unique, 0x2b00, 1) = int_sless((unique, 0x100001cb, 4), (const, 0x1102, 4)) | (unique, 0x2b00, 1) | (unique, 0x100001cb, 4), (const, 0x1102, 4) | inferred |
| 41 | 0x350e58 | if ((unique, 0x2b00, 1)) goto (ram, 0x351158, 1) |  | (ram, 0x351158, 1), (unique, 0x2b00, 1) | inferred |
| 42 | 0x350e58 | (unique, 0x100001cb, 4) = cast((register, 0x4000, 4)) | (unique, 0x100001cb, 4) | (register, 0x4000, 4) | inferred |
| 43 | 0x350e7c | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 44 | 0x350e84 | (register, 0x4000, 8) = copy((const, 0x80fec9, 8)) | (register, 0x4000, 8) | (const, 0x80fec9, 8) | inferred |
| 45 | 0x350e88 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x350e94 | (unique, 0x2800, 1) = int_sless((unique, 0x10000197, 4), (const, 0x1f00, 4)) | (unique, 0x2800, 1) | (unique, 0x10000197, 4), (const, 0x1f00, 4) | inferred |
| 47 | 0x350e94 | if ((unique, 0x2800, 1)) goto (ram, 0x350f58, 1) |  | (ram, 0x350f58, 1), (unique, 0x2800, 1) | inferred |
| 48 | 0x350e94 | (unique, 0x10000197, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000197, 4) | (register, 0x4000, 4) | inferred |
| 49 | 0x350ea0 | (unique, 0x2800, 1) = int_sless((unique, 0x100001af, 4), (const, 0x1a00, 4)) | (unique, 0x2800, 1) | (unique, 0x100001af, 4), (const, 0x1a00, 4) | inferred |
| 50 | 0x350ea0 | if ((unique, 0x2800, 1)) goto (ram, 0x351038, 1) |  | (ram, 0x351038, 1), (unique, 0x2800, 1) | inferred |
| 51 | 0x350ea0 | (unique, 0x100001af, 4) = cast((register, 0x4000, 4)) | (unique, 0x100001af, 4) | (register, 0x4000, 4) | inferred |
| 52 | 0x350eac | (unique, 0x2b00, 1) = int_sless((unique, 0x100001bf, 4), (const, 0x1900, 4)) | (unique, 0x2b00, 1) | (unique, 0x100001bf, 4), (const, 0x1900, 4) | inferred |
| 53 | 0x350eac | if ((unique, 0x2b00, 1)) goto (ram, 0x351318, 1) |  | (ram, 0x351318, 1), (unique, 0x2b00, 1) | inferred |
| 54 | 0x350eac | (unique, 0x100001bf, 4) = cast((register, 0x4000, 4)) | (unique, 0x100001bf, 4) | (register, 0x4000, 4) | inferred |
| 55 | 0x350ed0 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 56 | 0x350ed8 | (register, 0x4000, 8) = copy((const, 0x8100c1, 8)) | (register, 0x4000, 8) | (const, 0x8100c1, 8) | inferred |
| 57 | 0x350edc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x350ee4 | (unique, 0x2800, 1) = int_sless((unique, 0x100001db, 4), (const, 0x300, 4)) | (unique, 0x2800, 1) | (unique, 0x100001db, 4), (const, 0x300, 4) | inferred |
| 59 | 0x350ee4 | if ((unique, 0x2800, 1)) goto (ram, 0x350fdc, 1) |  | (ram, 0x350fdc, 1), (unique, 0x2800, 1) | inferred |
| 60 | 0x350ee4 | (unique, 0x100001db, 4) = cast((register, 0x4000, 4)) | (unique, 0x100001db, 4) | (register, 0x4000, 4) | inferred |
| 61 | 0x350f0c | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 62 | 0x350f14 | (register, 0x4000, 8) = copy((const, 0x80ea54, 8)) | (register, 0x4000, 8) | (const, 0x80ea54, 8) | inferred |
| 63 | 0x350f18 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x350f24 | (unique, 0x2b00, 1) = int_sless((unique, 0x100001d3, 4), (const, 0x2a00, 4)) | (unique, 0x2b00, 1) | (unique, 0x100001d3, 4), (const, 0x2a00, 4) | inferred |
| 65 | 0x350f24 | if ((unique, 0x2b00, 1)) goto (ram, 0x351184, 1) |  | (ram, 0x351184, 1), (unique, 0x2b00, 1) | inferred |
| 66 | 0x350f24 | (unique, 0x100001d3, 4) = cast((register, 0x4000, 4)) | (unique, 0x100001d3, 4) | (register, 0x4000, 4) | inferred |
| 67 | 0x350f48 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 68 | 0x350f50 | (register, 0x4000, 8) = copy((const, 0x81039f, 8)) | (register, 0x4000, 8) | (const, 0x81039f, 8) | inferred |
| 69 | 0x350f54 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x350f60 | (unique, 0x2800, 1) = int_sless((unique, 0x1000019b, 4), (const, 0x2400, 4)) | (unique, 0x2800, 1) | (unique, 0x1000019b, 4), (const, 0x2400, 4) | inferred |
| 71 | 0x350f60 | if ((unique, 0x2800, 1)) goto (ram, 0x351080, 1) |  | (ram, 0x351080, 1), (unique, 0x2800, 1) | inferred |
| 72 | 0x350f60 | (unique, 0x1000019b, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000019b, 4) | (register, 0x4000, 4) | inferred |
| 73 | 0x350f6c | (unique, 0x2800, 1) = int_sless((unique, 0x100001a7, 4), (const, 0x2100, 4)) | (unique, 0x2800, 1) | (unique, 0x100001a7, 4), (const, 0x2100, 4) | inferred |
| 74 | 0x350f6c | if ((unique, 0x2800, 1)) goto (ram, 0x35129c, 1) |  | (ram, 0x35129c, 1), (unique, 0x2800, 1) | inferred |
| 75 | 0x350f6c | (unique, 0x100001a7, 4) = cast((register, 0x4000, 4)) | (unique, 0x100001a7, 4) | (register, 0x4000, 4) | inferred |
| 76 | 0x350f9c | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 77 | 0x350fa4 | (register, 0x4000, 8) = copy((const, 0x8101eb, 8)) | (register, 0x4000, 8) | (const, 0x8101eb, 8) | inferred |
| 78 | 0x350fa8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 79 | 0x350fcc | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 80 | 0x350fd4 | (register, 0x4000, 8) = copy((const, 0x80ff92, 8)) | (register, 0x4000, 8) | (const, 0x80ff92, 8) | inferred |
| 81 | 0x350fd8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 82 | 0x350ff8 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 83 | 0x351000 | (register, 0x4000, 8) = copy((const, 0x80eca1, 8)) | (register, 0x4000, 8) | (const, 0x80eca1, 8) | inferred |
| 84 | 0x351004 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 85 | 0x351028 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 86 | 0x351030 | (register, 0x4000, 8) = copy((const, 0x80ec22, 8)) | (register, 0x4000, 8) | (const, 0x80ec22, 8) | inferred |
| 87 | 0x351034 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 88 | 0x351040 | (unique, 0x2800, 1) = int_sless((unique, 0x100001b3, 4), (const, 0x1d00, 4)) | (unique, 0x2800, 1) | (unique, 0x100001b3, 4), (const, 0x1d00, 4) | inferred |
| 89 | 0x351040 | if ((unique, 0x2800, 1)) goto (ram, 0x351208, 1) |  | (ram, 0x351208, 1), (unique, 0x2800, 1) | inferred |
| 90 | 0x351040 | (unique, 0x100001b3, 4) = cast((register, 0x4000, 4)) | (unique, 0x100001b3, 4) | (register, 0x4000, 4) | inferred |
| 91 | 0x35104c | (unique, 0x2b00, 1) = int_sless((unique, 0x100001b7, 4), (const, 0x1b02, 4)) | (unique, 0x2b00, 1) | (unique, 0x100001b7, 4), (const, 0x1b02, 4) | inferred |
| 92 | 0x35104c | if ((unique, 0x2b00, 1)) goto (ram, 0x351348, 1) |  | (ram, 0x351348, 1), (unique, 0x2b00, 1) | inferred |
| 93 | 0x35104c | (unique, 0x100001b7, 4) = cast((register, 0x4000, 4)) | (unique, 0x100001b7, 4) | (register, 0x4000, 4) | inferred |
| 94 | 0x351058 | (unique, 0x2800, 1) = int_sless((unique, 0x100001bb, 4), (const, 0x1c01, 4)) | (unique, 0x2800, 1) | (unique, 0x100001bb, 4), (const, 0x1c01, 4) | inferred |
| 95 | 0x351058 | if ((unique, 0x2800, 1)) goto (ram, 0x35145c, 1) |  | (ram, 0x35145c, 1), (unique, 0x2800, 1) | inferred |
| 96 | 0x351058 | (unique, 0x100001bb, 4) = cast((register, 0x4000, 4)) | (unique, 0x100001bb, 4) | (register, 0x4000, 4) | inferred |
| 97 | 0x351060 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1b02, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1b02, 4) | inferred |
| 98 | 0x351064 | if ((register, 0x108, 1)) goto (ram, 0x35277c, 1) |  | (ram, 0x35277c, 1), (register, 0x108, 1) | inferred |
| 99 | 0x35106c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1c00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1c00, 4) | inferred |
| 100 | 0x351070 | if ((register, 0x108, 1)) goto (ram, 0x352a34, 1) |  | (ram, 0x352a34, 1), (register, 0x108, 1) | inferred |
| 101 | 0x351078 | (register, 0x4000, 8) = copy((const, 0x810167, 8)) | (register, 0x4000, 8) | (const, 0x810167, 8) | inferred |
| 102 | 0x35107c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 103 | 0x351088 | (unique, 0x2800, 1) = int_sless((unique, 0x1000019f, 4), (const, 0x2600, 4)) | (unique, 0x2800, 1) | (unique, 0x1000019f, 4), (const, 0x2600, 4) | inferred |
| 104 | 0x351088 | if ((unique, 0x2800, 1)) goto (ram, 0x351238, 1) |  | (ram, 0x351238, 1), (unique, 0x2800, 1) | inferred |
| 105 | 0x351088 | (unique, 0x1000019f, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000019f, 4) | (register, 0x4000, 4) | inferred |
| 106 | 0x351094 | (unique, 0x2800, 1) = int_sless((unique, 0x100001a3, 4), (const, 0x2500, 4)) | (unique, 0x2800, 1) | (unique, 0x100001a3, 4), (const, 0x2500, 4) | inferred |
| 107 | 0x351094 | if ((unique, 0x2800, 1)) goto (ram, 0x351378, 1) |  | (ram, 0x351378, 1), (unique, 0x2800, 1) | inferred |
| 108 | 0x351094 | (unique, 0x100001a3, 4) = cast((register, 0x4000, 4)) | (unique, 0x100001a3, 4) | (register, 0x4000, 4) | inferred |
| 109 | 0x35109c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2400, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2400, 4) | inferred |
| 110 | 0x3510a0 | if ((register, 0x108, 1)) goto (ram, 0x352788, 1) |  | (ram, 0x352788, 1), (register, 0x108, 1) | inferred |
| 111 | 0x3510a8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2401, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2401, 4) | inferred |
| 112 | 0x3510ac | if ((register, 0x108, 1)) goto (ram, 0x352794, 1) |  | (ram, 0x352794, 1), (register, 0x108, 1) | inferred |
| 113 | 0x3510b4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2402, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2402, 4) | inferred |
| 114 | 0x3510b8 | if ((register, 0x108, 1)) goto (ram, 0x352a34, 1) |  | (ram, 0x352a34, 1), (register, 0x108, 1) | inferred |
| 115 | 0x3510c0 | (register, 0x4000, 8) = copy((const, 0x81026b, 8)) | (register, 0x4000, 8) | (const, 0x81026b, 8) | inferred |
| 116 | 0x3510c4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 117 | 0x3510dc | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 118 | 0x3510e4 | (register, 0x4000, 8) = copy((const, 0x80eaa3, 8)) | (register, 0x4000, 8) | (const, 0x80eaa3, 8) | inferred |
| 119 | 0x3510e8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 120 | 0x351108 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 121 | 0x351110 | (register, 0x4000, 8) = copy((const, 0x80eb22, 8)) | (register, 0x4000, 8) | (const, 0x80eb22, 8) | inferred |
| 122 | 0x351114 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 123 | 0x351148 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 124 | 0x351150 | (register, 0x4000, 8) = copy((const, 0x810076, 8)) | (register, 0x4000, 8) | (const, 0x810076, 8) | inferred |
| 125 | 0x351154 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 126 | 0x351174 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 127 | 0x35117c | (register, 0x4000, 8) = copy((const, 0x80fdef, 8)) | (register, 0x4000, 8) | (const, 0x80fdef, 8) | inferred |
| 128 | 0x351180 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 129 | 0x3511a4 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 130 | 0x3511ac | (register, 0x4000, 8) = copy((const, 0x810323, 8)) | (register, 0x4000, 8) | (const, 0x810323, 8) | inferred |
| 131 | 0x3511b0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 132 | 0x3511d0 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 133 | 0x3511d8 | (register, 0x4000, 8) = copy((const, 0x80ebc8, 8)) | (register, 0x4000, 8) | (const, 0x80ebc8, 8) | inferred |
| 134 | 0x3511dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 135 | 0x3511f8 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 136 | 0x351200 | (register, 0x4000, 8) = copy((const, 0x80fe79, 8)) | (register, 0x4000, 8) | (const, 0x80fe79, 8) | inferred |
| 137 | 0x351204 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 138 | 0x351228 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 139 | 0x351230 | (register, 0x4000, 8) = copy((const, 0x810199, 8)) | (register, 0x4000, 8) | (const, 0x810199, 8) | inferred |
| 140 | 0x351234 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 141 | 0x351258 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 142 | 0x351260 | (register, 0x4000, 8) = copy((const, 0x8102bf, 8)) | (register, 0x4000, 8) | (const, 0x8102bf, 8) | inferred |
| 143 | 0x351264 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 144 | 0x351284 | (unique, 0x23700, 8) = copy((const, 0x80ea2a, 8)) | (unique, 0x23700, 8) | (const, 0x80ea2a, 8) | inferred |
| 145 | 0x35128c | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 146 | 0x351294 | (register, 0x4000, 8) = copy((const, 0x80ea33, 8)) | (register, 0x4000, 8) | (const, 0x80ea33, 8) | inferred |
| 147 | 0x351298 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 148 | 0x3512a4 | (unique, 0x2b00, 1) = int_sless((unique, 0x100001ab, 4), (const, 0x2200, 4)) | (unique, 0x2b00, 1) | (unique, 0x100001ab, 4), (const, 0x2200, 4) | inferred |
| 149 | 0x3512a4 | if ((unique, 0x2b00, 1)) goto (ram, 0x351480, 1) |  | (ram, 0x351480, 1), (unique, 0x2b00, 1) | inferred |
| 150 | 0x3512a4 | (unique, 0x100001ab, 4) = cast((register, 0x4000, 4)) | (unique, 0x100001ab, 4) | (register, 0x4000, 4) | inferred |
| 151 | 0x3512ac | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2200, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2200, 4) | inferred |
| 152 | 0x3512b0 | if ((register, 0x108, 1)) goto (ram, 0x352950, 1) |  | (ram, 0x352950, 1), (register, 0x108, 1) | inferred |
| 153 | 0x3512b8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2201, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2201, 4) | inferred |
| 154 | 0x3512bc | if ((register, 0x108, 1)) goto (ram, 0x35295c, 1) |  | (ram, 0x35295c, 1), (register, 0x108, 1) | inferred |
| 155 | 0x3512c4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2300, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2300, 4) | inferred |
| 156 | 0x3512c8 | if ((register, 0x108, 1)) goto (ram, 0x352a34, 1) |  | (ram, 0x352a34, 1), (register, 0x108, 1) | inferred |
| 157 | 0x3512d0 | (register, 0x4000, 8) = copy((const, 0x81023d, 8)) | (register, 0x4000, 8) | (const, 0x81023d, 8) | inferred |
| 158 | 0x3512d4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 159 | 0x3512e8 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 160 | 0x3512f0 | (register, 0x4000, 8) = copy((const, 0x8101bc, 8)) | (register, 0x4000, 8) | (const, 0x8101bc, 8) | inferred |
| 161 | 0x3512f4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 162 | 0x351308 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 163 | 0x351310 | (register, 0x4000, 8) = copy((const, 0x810035, 8)) | (register, 0x4000, 8) | (const, 0x810035, 8) | inferred |
| 164 | 0x351314 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 165 | 0x35131c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1800, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1800, 4) | inferred |
| 166 | 0x351320 | if ((register, 0x108, 1)) goto (ram, 0x3529b0, 1) |  | (ram, 0x3529b0, 1), (register, 0x108, 1) | inferred |
| 167 | 0x351328 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1801, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1801, 4) | inferred |
| 168 | 0x35132c | if ((register, 0x108, 1)) goto (ram, 0x3529bc, 1) |  | (ram, 0x3529bc, 1), (register, 0x108, 1) | inferred |
| 169 | 0x351334 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1802, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1802, 4) | inferred |
| 170 | 0x351338 | if ((register, 0x108, 1)) goto (ram, 0x352a34, 1) |  | (ram, 0x352a34, 1), (register, 0x108, 1) | inferred |
| 171 | 0x351340 | (register, 0x4000, 8) = copy((const, 0x8100b6, 8)) | (register, 0x4000, 8) | (const, 0x8100b6, 8) | inferred |
| 172 | 0x351344 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 173 | 0x35134c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1a00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1a00, 4) | inferred |
| 174 | 0x351350 | if ((register, 0x108, 1)) goto (ram, 0x3529c8, 1) |  | (ram, 0x3529c8, 1), (register, 0x108, 1) | inferred |
| 175 | 0x351358 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1b00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1b00, 4) | inferred |
| 176 | 0x35135c | if ((register, 0x108, 1)) goto (ram, 0x3529d4, 1) |  | (ram, 0x3529d4, 1), (register, 0x108, 1) | inferred |
| 177 | 0x351364 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1b01, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1b01, 4) | inferred |
| 178 | 0x351368 | if ((register, 0x108, 1)) goto (ram, 0x352a34, 1) |  | (ram, 0x352a34, 1), (register, 0x108, 1) | inferred |
| 179 | 0x351370 | (register, 0x4000, 8) = copy((const, 0x810157, 8)) | (register, 0x4000, 8) | (const, 0x810157, 8) | inferred |
| 180 | 0x351374 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 181 | 0x35137c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2500, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2500, 4) | inferred |
| 182 | 0x351380 | if ((register, 0x108, 1)) goto (ram, 0x3529e0, 1) |  | (ram, 0x3529e0, 1), (register, 0x108, 1) | inferred |
| 183 | 0x351388 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2501, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2501, 4) | inferred |
| 184 | 0x35138c | if ((register, 0x108, 1)) goto (ram, 0x3529ec, 1) |  | (ram, 0x3529ec, 1), (register, 0x108, 1) | inferred |
| 185 | 0x351394 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2502, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2502, 4) | inferred |
| 186 | 0x351398 | if ((register, 0x108, 1)) goto (ram, 0x352a34, 1) |  | (ram, 0x352a34, 1), (register, 0x108, 1) | inferred |
| 187 | 0x3513a0 | (register, 0x4000, 8) = copy((const, 0x81029d, 8)) | (register, 0x4000, 8) | (const, 0x81029d, 8) | inferred |
| 188 | 0x3513a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 189 | 0x3513ac | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2900, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2900, 4) | inferred |
| 190 | 0x3513b0 | if ((register, 0x108, 1)) goto (ram, 0x3515d0, 1) |  | (ram, 0x3515d0, 1), (register, 0x108, 1) | inferred |
| 191 | 0x3513b8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2901, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2901, 4) | inferred |
| 192 | 0x3513bc | if ((register, 0x108, 1)) goto (ram, 0x352a34, 1) |  | (ram, 0x352a34, 1), (register, 0x108, 1) | inferred |
| 193 | 0x3513c4 | (register, 0x4000, 8) = copy((const, 0x81037c, 8)) | (register, 0x4000, 8) | (const, 0x81037c, 8) | inferred |
| 194 | 0x3513c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 195 | 0x3513d0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1100, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1100, 4) | inferred |
| 196 | 0x3513d4 | if ((register, 0x108, 1)) goto (ram, 0x35160c, 1) |  | (ram, 0x35160c, 1), (register, 0x108, 1) | inferred |
| 197 | 0x3513dc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1101, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1101, 4) | inferred |
| 198 | 0x3513e0 | if ((register, 0x108, 1)) goto (ram, 0x352a34, 1) |  | (ram, 0x352a34, 1), (register, 0x108, 1) | inferred |
| 199 | 0x3513e8 | (register, 0x4000, 8) = copy((const, 0x80fe64, 8)) | (register, 0x4000, 8) | (const, 0x80fe64, 8) | inferred |
| 200 | 0x3513ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 201 | 0x3513f4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1300, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1300, 4) | inferred |
| 202 | 0x3513f8 | if ((register, 0x108, 1)) goto (ram, 0x3529f8, 1) |  | (ram, 0x3529f8, 1), (register, 0x108, 1) | inferred |
| 203 | 0x351400 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1301, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1301, 4) | inferred |
| 204 | 0x351404 | if ((register, 0x108, 1)) goto (ram, 0x352a34, 1) |  | (ram, 0x352a34, 1), (register, 0x108, 1) | inferred |
| 205 | 0x35140c | (register, 0x4000, 8) = copy((const, 0x80ff7b, 8)) | (register, 0x4000, 8) | (const, 0x80ff7b, 8) | inferred |
| 206 | 0x351410 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 207 | 0x351418 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1d00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1d00, 4) | inferred |
| 208 | 0x35141c | if ((register, 0x108, 1)) goto (ram, 0x352a04, 1) |  | (ram, 0x352a04, 1), (register, 0x108, 1) | inferred |
| 209 | 0x351424 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1d01, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1d01, 4) | inferred |
| 210 | 0x351428 | if ((register, 0x108, 1)) goto (ram, 0x352a34, 1) |  | (ram, 0x352a34, 1), (register, 0x108, 1) | inferred |
| 211 | 0x351430 | (register, 0x4000, 8) = copy((const, 0x81018f, 8)) | (register, 0x4000, 8) | (const, 0x81018f, 8) | inferred |
| 212 | 0x351434 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 213 | 0x35143c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2600, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2600, 4) | inferred |
| 214 | 0x351440 | if ((register, 0x108, 1)) goto (ram, 0x352a10, 1) |  | (ram, 0x352a10, 1), (register, 0x108, 1) | inferred |
| 215 | 0x351448 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2601, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2601, 4) | inferred |
| 216 | 0x35144c | if ((register, 0x108, 1)) goto (ram, 0x352a34, 1) |  | (ram, 0x352a34, 1), (register, 0x108, 1) | inferred |
| 217 | 0x351454 | (register, 0x4000, 8) = copy((const, 0x8102b5, 8)) | (register, 0x4000, 8) | (const, 0x8102b5, 8) | inferred |
| 218 | 0x351458 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 219 | 0x351460 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1c01, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1c01, 4) | inferred |
| 220 | 0x351464 | if ((register, 0x108, 1)) goto (ram, 0x352a1c, 1) |  | (ram, 0x352a1c, 1), (register, 0x108, 1) | inferred |
| 221 | 0x35146c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1c02, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1c02, 4) | inferred |
| 222 | 0x351470 | if ((register, 0x108, 1)) goto (ram, 0x352a34, 1) |  | (ram, 0x352a34, 1), (register, 0x108, 1) | inferred |
| 223 | 0x351478 | (register, 0x4000, 8) = copy((const, 0x81017d, 8)) | (register, 0x4000, 8) | (const, 0x81017d, 8) | inferred |
| 224 | 0x35147c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 225 | 0x351484 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2100, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2100, 4) | inferred |
| 226 | 0x351488 | if ((register, 0x108, 1)) goto (ram, 0x352a28, 1) |  | (ram, 0x352a28, 1), (register, 0x108, 1) | inferred |
| 227 | 0x351490 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2101, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2101, 4) | inferred |
| 228 | 0x351494 | if ((register, 0x108, 1)) goto (ram, 0x352a34, 1) |  | (ram, 0x352a34, 1), (register, 0x108, 1) | inferred |
| 229 | 0x35149c | (register, 0x4000, 8) = copy((const, 0x81020b, 8)) | (register, 0x4000, 8) | (const, 0x81020b, 8) | inferred |
| 230 | 0x3514a0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 231 | 0x3514a8 | (register, 0x4000, 8) = copy((const, 0x8103b7, 8)) | (register, 0x4000, 8) | (const, 0x8103b7, 8) | inferred |
| 232 | 0x3514ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 233 | 0x3514b4 | (register, 0x4000, 8) = copy((const, 0x8103cf, 8)) | (register, 0x4000, 8) | (const, 0x8103cf, 8) | inferred |
| 234 | 0x3514b8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 235 | 0x3514c0 | (register, 0x4000, 8) = copy((const, 0x81052b, 8)) | (register, 0x4000, 8) | (const, 0x81052b, 8) | inferred |
| 236 | 0x3514c4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 237 | 0x3514cc | (register, 0x4000, 8) = copy((const, 0x8108fa, 8)) | (register, 0x4000, 8) | (const, 0x8108fa, 8) | inferred |
| 238 | 0x3514d0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 239 | 0x3514d8 | (register, 0x4000, 8) = copy((const, 0x810901, 8)) | (register, 0x4000, 8) | (const, 0x810901, 8) | inferred |
| 240 | 0x3514dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 241 | 0x3514e4 | (register, 0x4000, 8) = copy((const, 0x810908, 8)) | (register, 0x4000, 8) | (const, 0x810908, 8) | inferred |
| 242 | 0x3514e8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 243 | 0x3514f0 | (register, 0x4000, 8) = copy((const, 0x810914, 8)) | (register, 0x4000, 8) | (const, 0x810914, 8) | inferred |
| 244 | 0x3514f4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 245 | 0x3514fc | (register, 0x4000, 8) = copy((const, 0x810920, 8)) | (register, 0x4000, 8) | (const, 0x810920, 8) | inferred |
| 246 | 0x351500 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 247 | 0x351508 | (register, 0x4000, 8) = copy((const, 0x81092b, 8)) | (register, 0x4000, 8) | (const, 0x81092b, 8) | inferred |
| 248 | 0x35150c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 249 | 0x351514 | (register, 0x4000, 8) = copy((const, 0x810936, 8)) | (register, 0x4000, 8) | (const, 0x810936, 8) | inferred |
| 250 | 0x351518 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 251 | 0x351520 | (register, 0x4000, 8) = copy((const, 0x810945, 8)) | (register, 0x4000, 8) | (const, 0x810945, 8) | inferred |
| 252 | 0x351524 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 253 | 0x35152c | (register, 0x4000, 8) = copy((const, 0x810950, 8)) | (register, 0x4000, 8) | (const, 0x810950, 8) | inferred |
| 254 | 0x351530 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 255 | 0x351538 | (register, 0x4000, 8) = copy((const, 0x81095b, 8)) | (register, 0x4000, 8) | (const, 0x81095b, 8) | inferred |
| 256 | 0x35153c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 257 | 0x351544 | (register, 0x4000, 8) = copy((const, 0x81096b, 8)) | (register, 0x4000, 8) | (const, 0x81096b, 8) | inferred |
| 258 | 0x351548 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 259 | 0x351550 | (register, 0x4000, 8) = copy((const, 0x81097a, 8)) | (register, 0x4000, 8) | (const, 0x81097a, 8) | inferred |
| 260 | 0x351554 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 261 | 0x35155c | (register, 0x4000, 8) = copy((const, 0x810989, 8)) | (register, 0x4000, 8) | (const, 0x810989, 8) | inferred |
| 262 | 0x351560 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 263 | 0x351568 | (register, 0x4000, 8) = copy((const, 0x81099c, 8)) | (register, 0x4000, 8) | (const, 0x81099c, 8) | inferred |
| 264 | 0x35156c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 265 | 0x351574 | (register, 0x4000, 8) = copy((const, 0x810339, 8)) | (register, 0x4000, 8) | (const, 0x810339, 8) | inferred |
| 266 | 0x351578 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 267 | 0x351580 | (register, 0x4000, 8) = copy((const, 0x81034f, 8)) | (register, 0x4000, 8) | (const, 0x81034f, 8) | inferred |
| 268 | 0x351584 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 269 | 0x35158c | (register, 0x4000, 8) = copy((const, 0x810361, 8)) | (register, 0x4000, 8) | (const, 0x810361, 8) | inferred |
| 270 | 0x351590 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 271 | 0x351598 | (register, 0x4000, 8) = copy((const, 0x80ebd7, 8)) | (register, 0x4000, 8) | (const, 0x80ebd7, 8) | inferred |
| 272 | 0x35159c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 273 | 0x3515a4 | (register, 0x4000, 8) = copy((const, 0x80ebe6, 8)) | (register, 0x4000, 8) | (const, 0x80ebe6, 8) | inferred |
| 274 | 0x3515a8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 275 | 0x3515b0 | (register, 0x4000, 8) = copy((const, 0x80ebf5, 8)) | (register, 0x4000, 8) | (const, 0x80ebf5, 8) | inferred |
| 276 | 0x3515b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 277 | 0x3515bc | (register, 0x4000, 8) = copy((const, 0x80ec04, 8)) | (register, 0x4000, 8) | (const, 0x80ec04, 8) | inferred |
| 278 | 0x3515c0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 279 | 0x3515c8 | (register, 0x4000, 8) = copy((const, 0x80ec13, 8)) | (register, 0x4000, 8) | (const, 0x80ec13, 8) | inferred |
| 280 | 0x3515cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 281 | 0x3515d4 | (register, 0x4000, 8) = copy((const, 0x810373, 8)) | (register, 0x4000, 8) | (const, 0x810373, 8) | inferred |
| 282 | 0x3515d8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 283 | 0x3515e0 | (register, 0x4000, 8) = copy((const, 0x80fe00, 8)) | (register, 0x4000, 8) | (const, 0x80fe00, 8) | inferred |
| 284 | 0x3515e4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 285 | 0x3515ec | (register, 0x4000, 8) = copy((const, 0x80fe12, 8)) | (register, 0x4000, 8) | (const, 0x80fe12, 8) | inferred |
| 286 | 0x3515f0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 287 | 0x3515f8 | (register, 0x4000, 8) = copy((const, 0x80fe2d, 8)) | (register, 0x4000, 8) | (const, 0x80fe2d, 8) | inferred |
| 288 | 0x3515fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 289 | 0x351604 | (register, 0x4000, 8) = copy((const, 0x80fe45, 8)) | (register, 0x4000, 8) | (const, 0x80fe45, 8) | inferred |
| 290 | 0x351608 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 291 | 0x351610 | (register, 0x4000, 8) = copy((const, 0x80fe57, 8)) | (register, 0x4000, 8) | (const, 0x80fe57, 8) | inferred |
| 292 | 0x351614 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 293 | 0x3520fc | (register, 0x4000, 8) = copy((const, 0x810386, 8)) | (register, 0x4000, 8) | (const, 0x810386, 8) | inferred |
| 294 | 0x352100 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 295 | 0x352108 | (register, 0x4000, 8) = copy((const, 0x8103fd, 8)) | (register, 0x4000, 8) | (const, 0x8103fd, 8) | inferred |
| 296 | 0x35210c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 297 | 0x352114 | (register, 0x4000, 8) = copy((const, 0x810407, 8)) | (register, 0x4000, 8) | (const, 0x810407, 8) | inferred |
| 298 | 0x352118 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 299 | 0x352120 | (register, 0x4000, 8) = copy((const, 0x810411, 8)) | (register, 0x4000, 8) | (const, 0x810411, 8) | inferred |
| 300 | 0x352124 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 301 | 0x35212c | (register, 0x4000, 8) = copy((const, 0x81041c, 8)) | (register, 0x4000, 8) | (const, 0x81041c, 8) | inferred |
| 302 | 0x352130 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 303 | 0x352138 | (register, 0x4000, 8) = copy((const, 0x810427, 8)) | (register, 0x4000, 8) | (const, 0x810427, 8) | inferred |
| 304 | 0x35213c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 305 | 0x352144 | (register, 0x4000, 8) = copy((const, 0x810435, 8)) | (register, 0x4000, 8) | (const, 0x810435, 8) | inferred |
| 306 | 0x352148 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 307 | 0x352150 | (register, 0x4000, 8) = copy((const, 0x810443, 8)) | (register, 0x4000, 8) | (const, 0x810443, 8) | inferred |
| 308 | 0x352154 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 309 | 0x35215c | (register, 0x4000, 8) = copy((const, 0x810452, 8)) | (register, 0x4000, 8) | (const, 0x810452, 8) | inferred |
| 310 | 0x352160 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 311 | 0x352168 | (register, 0x4000, 8) = copy((const, 0x810461, 8)) | (register, 0x4000, 8) | (const, 0x810461, 8) | inferred |
| 312 | 0x35216c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 313 | 0x352174 | (register, 0x4000, 8) = copy((const, 0x810476, 8)) | (register, 0x4000, 8) | (const, 0x810476, 8) | inferred |
| 314 | 0x352178 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 315 | 0x352180 | (register, 0x4000, 8) = copy((const, 0x81048b, 8)) | (register, 0x4000, 8) | (const, 0x81048b, 8) | inferred |
| 316 | 0x352184 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 317 | 0x35218c | (register, 0x4000, 8) = copy((const, 0x8104a0, 8)) | (register, 0x4000, 8) | (const, 0x8104a0, 8) | inferred |
| 318 | 0x352190 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 319 | 0x352198 | (register, 0x4000, 8) = copy((const, 0x8104b6, 8)) | (register, 0x4000, 8) | (const, 0x8104b6, 8) | inferred |
| 320 | 0x35219c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 321 | 0x3521a4 | (register, 0x4000, 8) = copy((const, 0x8104cd, 8)) | (register, 0x4000, 8) | (const, 0x8104cd, 8) | inferred |
| 322 | 0x3521a8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 323 | 0x3521b0 | (register, 0x4000, 8) = copy((const, 0x8104e4, 8)) | (register, 0x4000, 8) | (const, 0x8104e4, 8) | inferred |
| 324 | 0x3521b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 325 | 0x3521bc | (register, 0x4000, 8) = copy((const, 0x8104f1, 8)) | (register, 0x4000, 8) | (const, 0x8104f1, 8) | inferred |
| 326 | 0x3521c0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 327 | 0x3521c8 | (register, 0x4000, 8) = copy((const, 0x8104ff, 8)) | (register, 0x4000, 8) | (const, 0x8104ff, 8) | inferred |
| 328 | 0x3521cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 329 | 0x3521d4 | (register, 0x4000, 8) = copy((const, 0x81050d, 8)) | (register, 0x4000, 8) | (const, 0x81050d, 8) | inferred |
| 330 | 0x3521d8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 331 | 0x3521e0 | (register, 0x4000, 8) = copy((const, 0x81051c, 8)) | (register, 0x4000, 8) | (const, 0x81051c, 8) | inferred |
| 332 | 0x3521e4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 333 | 0x3521ec | (register, 0x4000, 8) = copy((const, 0x810537, 8)) | (register, 0x4000, 8) | (const, 0x810537, 8) | inferred |
| 334 | 0x3521f0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 335 | 0x3521f8 | (register, 0x4000, 8) = copy((const, 0x81053f, 8)) | (register, 0x4000, 8) | (const, 0x81053f, 8) | inferred |
| 336 | 0x3521fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 337 | 0x352204 | (register, 0x4000, 8) = copy((const, 0x810547, 8)) | (register, 0x4000, 8) | (const, 0x810547, 8) | inferred |
| 338 | 0x352208 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 339 | 0x352210 | (register, 0x4000, 8) = copy((const, 0x81054f, 8)) | (register, 0x4000, 8) | (const, 0x81054f, 8) | inferred |
| 340 | 0x352214 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 341 | 0x35221c | (register, 0x4000, 8) = copy((const, 0x810558, 8)) | (register, 0x4000, 8) | (const, 0x810558, 8) | inferred |
| 342 | 0x352220 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 343 | 0x352228 | (register, 0x4000, 8) = copy((const, 0x810561, 8)) | (register, 0x4000, 8) | (const, 0x810561, 8) | inferred |
| 344 | 0x35222c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 345 | 0x352234 | (register, 0x4000, 8) = copy((const, 0x81056a, 8)) | (register, 0x4000, 8) | (const, 0x81056a, 8) | inferred |
| 346 | 0x352238 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 347 | 0x352240 | (register, 0x4000, 8) = copy((const, 0x810573, 8)) | (register, 0x4000, 8) | (const, 0x810573, 8) | inferred |
| 348 | 0x352244 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 349 | 0x35224c | (register, 0x4000, 8) = copy((const, 0x81057c, 8)) | (register, 0x4000, 8) | (const, 0x81057c, 8) | inferred |
| 350 | 0x352250 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 351 | 0x352258 | (register, 0x4000, 8) = copy((const, 0x810587, 8)) | (register, 0x4000, 8) | (const, 0x810587, 8) | inferred |
| 352 | 0x35225c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 353 | 0x352264 | (register, 0x4000, 8) = copy((const, 0x810590, 8)) | (register, 0x4000, 8) | (const, 0x810590, 8) | inferred |
| 354 | 0x352268 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 355 | 0x352270 | (register, 0x4000, 8) = copy((const, 0x81059c, 8)) | (register, 0x4000, 8) | (const, 0x81059c, 8) | inferred |
| 356 | 0x352274 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 357 | 0x35227c | (register, 0x4000, 8) = copy((const, 0x8105a6, 8)) | (register, 0x4000, 8) | (const, 0x8105a6, 8) | inferred |
| 358 | 0x352280 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 359 | 0x352288 | (register, 0x4000, 8) = copy((const, 0x8105b0, 8)) | (register, 0x4000, 8) | (const, 0x8105b0, 8) | inferred |
| 360 | 0x35228c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 361 | 0x352294 | (register, 0x4000, 8) = copy((const, 0x8105c4, 8)) | (register, 0x4000, 8) | (const, 0x8105c4, 8) | inferred |
| 362 | 0x352298 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 363 | 0x3522a0 | (register, 0x4000, 8) = copy((const, 0x8105da, 8)) | (register, 0x4000, 8) | (const, 0x8105da, 8) | inferred |
| 364 | 0x3522a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 365 | 0x3522ac | (register, 0x4000, 8) = copy((const, 0x8105ef, 8)) | (register, 0x4000, 8) | (const, 0x8105ef, 8) | inferred |
| 366 | 0x3522b0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 367 | 0x3522b8 | (register, 0x4000, 8) = copy((const, 0x810605, 8)) | (register, 0x4000, 8) | (const, 0x810605, 8) | inferred |
| 368 | 0x3522bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 369 | 0x3522c4 | (register, 0x4000, 8) = copy((const, 0x81061f, 8)) | (register, 0x4000, 8) | (const, 0x81061f, 8) | inferred |
| 370 | 0x3522c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 371 | 0x3522d0 | (register, 0x4000, 8) = copy((const, 0x810639, 8)) | (register, 0x4000, 8) | (const, 0x810639, 8) | inferred |
| 372 | 0x3522d4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 373 | 0x3522dc | (register, 0x4000, 8) = copy((const, 0x81064d, 8)) | (register, 0x4000, 8) | (const, 0x81064d, 8) | inferred |
| 374 | 0x3522e0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 375 | 0x3522e8 | (register, 0x4000, 8) = copy((const, 0x810661, 8)) | (register, 0x4000, 8) | (const, 0x810661, 8) | inferred |
| 376 | 0x3522ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 377 | 0x3522f4 | (register, 0x4000, 8) = copy((const, 0x810675, 8)) | (register, 0x4000, 8) | (const, 0x810675, 8) | inferred |
| 378 | 0x3522f8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 379 | 0x352300 | (register, 0x4000, 8) = copy((const, 0x810689, 8)) | (register, 0x4000, 8) | (const, 0x810689, 8) | inferred |
| 380 | 0x352304 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 381 | 0x35230c | (register, 0x4000, 8) = copy((const, 0x81069f, 8)) | (register, 0x4000, 8) | (const, 0x81069f, 8) | inferred |
| 382 | 0x352310 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 383 | 0x352318 | (register, 0x4000, 8) = copy((const, 0x8106b5, 8)) | (register, 0x4000, 8) | (const, 0x8106b5, 8) | inferred |
| 384 | 0x35231c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 385 | 0x352324 | (register, 0x4000, 8) = copy((const, 0x8106c5, 8)) | (register, 0x4000, 8) | (const, 0x8106c5, 8) | inferred |
| 386 | 0x352328 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 387 | 0x352330 | (register, 0x4000, 8) = copy((const, 0x8106d5, 8)) | (register, 0x4000, 8) | (const, 0x8106d5, 8) | inferred |
| 388 | 0x352334 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 389 | 0x35233c | (register, 0x4000, 8) = copy((const, 0x8106e4, 8)) | (register, 0x4000, 8) | (const, 0x8106e4, 8) | inferred |
| 390 | 0x352340 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 391 | 0x352348 | (register, 0x4000, 8) = copy((const, 0x8106f3, 8)) | (register, 0x4000, 8) | (const, 0x8106f3, 8) | inferred |
| 392 | 0x35234c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 393 | 0x352354 | (register, 0x4000, 8) = copy((const, 0x81070a, 8)) | (register, 0x4000, 8) | (const, 0x81070a, 8) | inferred |
| 394 | 0x352358 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 395 | 0x352360 | (register, 0x4000, 8) = copy((const, 0x81071d, 8)) | (register, 0x4000, 8) | (const, 0x81071d, 8) | inferred |
| 396 | 0x352364 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 397 | 0x35236c | (register, 0x4000, 8) = copy((const, 0x810732, 8)) | (register, 0x4000, 8) | (const, 0x810732, 8) | inferred |
| 398 | 0x352370 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 399 | 0x352378 | (register, 0x4000, 8) = copy((const, 0x810747, 8)) | (register, 0x4000, 8) | (const, 0x810747, 8) | inferred |
| 400 | 0x35237c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 401 | 0x352384 | (register, 0x4000, 8) = copy((const, 0x81075e, 8)) | (register, 0x4000, 8) | (const, 0x81075e, 8) | inferred |
| 402 | 0x352388 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 403 | 0x352390 | (register, 0x4000, 8) = copy((const, 0x810773, 8)) | (register, 0x4000, 8) | (const, 0x810773, 8) | inferred |
| 404 | 0x352394 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 405 | 0x35239c | (register, 0x4000, 8) = copy((const, 0x81078a, 8)) | (register, 0x4000, 8) | (const, 0x81078a, 8) | inferred |
| 406 | 0x3523a0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 407 | 0x3523a8 | (register, 0x4000, 8) = copy((const, 0x81079e, 8)) | (register, 0x4000, 8) | (const, 0x81079e, 8) | inferred |
| 408 | 0x3523ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 409 | 0x3523b4 | (register, 0x4000, 8) = copy((const, 0x8107b2, 8)) | (register, 0x4000, 8) | (const, 0x8107b2, 8) | inferred |
| 410 | 0x3523b8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 411 | 0x3523c0 | (register, 0x4000, 8) = copy((const, 0x8107c8, 8)) | (register, 0x4000, 8) | (const, 0x8107c8, 8) | inferred |
| 412 | 0x3523c4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 413 | 0x3523cc | (register, 0x4000, 8) = copy((const, 0x8107dc, 8)) | (register, 0x4000, 8) | (const, 0x8107dc, 8) | inferred |
| 414 | 0x3523d0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 415 | 0x3523d8 | (register, 0x4000, 8) = copy((const, 0x8107f2, 8)) | (register, 0x4000, 8) | (const, 0x8107f2, 8) | inferred |
| 416 | 0x3523dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 417 | 0x3523e4 | (register, 0x4000, 8) = copy((const, 0x81080e, 8)) | (register, 0x4000, 8) | (const, 0x81080e, 8) | inferred |
| 418 | 0x3523e8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 419 | 0x3523f0 | (register, 0x4000, 8) = copy((const, 0x81082a, 8)) | (register, 0x4000, 8) | (const, 0x81082a, 8) | inferred |
| 420 | 0x3523f4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 421 | 0x3523fc | (register, 0x4000, 8) = copy((const, 0x810848, 8)) | (register, 0x4000, 8) | (const, 0x810848, 8) | inferred |
| 422 | 0x352400 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 423 | 0x352408 | (register, 0x4000, 8) = copy((const, 0x810862, 8)) | (register, 0x4000, 8) | (const, 0x810862, 8) | inferred |
| 424 | 0x35240c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 425 | 0x352414 | (register, 0x4000, 8) = copy((const, 0x81087a, 8)) | (register, 0x4000, 8) | (const, 0x81087a, 8) | inferred |
| 426 | 0x352418 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 427 | 0x352420 | (register, 0x4000, 8) = copy((const, 0x810892, 8)) | (register, 0x4000, 8) | (const, 0x810892, 8) | inferred |
| 428 | 0x352424 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 429 | 0x35242c | (register, 0x4000, 8) = copy((const, 0x8108a9, 8)) | (register, 0x4000, 8) | (const, 0x8108a9, 8) | inferred |
| 430 | 0x352430 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 431 | 0x352438 | (register, 0x4000, 8) = copy((const, 0x8108c0, 8)) | (register, 0x4000, 8) | (const, 0x8108c0, 8) | inferred |
| 432 | 0x35243c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 433 | 0x352444 | (register, 0x4000, 8) = copy((const, 0x8108df, 8)) | (register, 0x4000, 8) | (const, 0x8108df, 8) | inferred |
| 434 | 0x352448 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 435 | 0x352450 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1102, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1102, 4) | inferred |
| 436 | 0x352454 | if ((register, 0x108, 1)) goto (ram, 0x352a34, 1) |  | (ram, 0x352a34, 1), (register, 0x108, 1) | inferred |
| 437 | 0x35245c | (register, 0x4000, 8) = copy((const, 0x80fe6f, 8)) | (register, 0x4000, 8) | (const, 0x80fe6f, 8) | inferred |
| 438 | 0x352460 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 439 | 0x352468 | (register, 0x4000, 8) = copy((const, 0x80fed4, 8)) | (register, 0x4000, 8) | (const, 0x80fed4, 8) | inferred |
| 440 | 0x35246c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 441 | 0x352474 | (register, 0x4000, 8) = copy((const, 0x80fedf, 8)) | (register, 0x4000, 8) | (const, 0x80fedf, 8) | inferred |
| 442 | 0x352478 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 443 | 0x352480 | (register, 0x4000, 8) = copy((const, 0x80feeb, 8)) | (register, 0x4000, 8) | (const, 0x80feeb, 8) | inferred |
| 444 | 0x352484 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 445 | 0x35248c | (register, 0x4000, 8) = copy((const, 0x80fef7, 8)) | (register, 0x4000, 8) | (const, 0x80fef7, 8) | inferred |
| 446 | 0x352490 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 447 | 0x352498 | (register, 0x4000, 8) = copy((const, 0x80ff09, 8)) | (register, 0x4000, 8) | (const, 0x80ff09, 8) | inferred |
| 448 | 0x35249c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 449 | 0x3524a4 | (register, 0x4000, 8) = copy((const, 0x80ff1a, 8)) | (register, 0x4000, 8) | (const, 0x80ff1a, 8) | inferred |
| 450 | 0x3524a8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 451 | 0x3524b0 | (register, 0x4000, 8) = copy((const, 0x80ff29, 8)) | (register, 0x4000, 8) | (const, 0x80ff29, 8) | inferred |
| 452 | 0x3524b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 453 | 0x3524bc | (register, 0x4000, 8) = copy((const, 0x80ff41, 8)) | (register, 0x4000, 8) | (const, 0x80ff41, 8) | inferred |
| 454 | 0x3524c0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 455 | 0x3524c8 | (register, 0x4000, 8) = copy((const, 0x80ff57, 8)) | (register, 0x4000, 8) | (const, 0x80ff57, 8) | inferred |
| 456 | 0x3524cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 457 | 0x3524d4 | (register, 0x4000, 8) = copy((const, 0x8100d0, 8)) | (register, 0x4000, 8) | (const, 0x8100d0, 8) | inferred |
| 458 | 0x3524d8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 459 | 0x3524e0 | (register, 0x4000, 8) = copy((const, 0x8100e1, 8)) | (register, 0x4000, 8) | (const, 0x8100e1, 8) | inferred |
| 460 | 0x3524e4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 461 | 0x3524ec | (register, 0x4000, 8) = copy((const, 0x8100f4, 8)) | (register, 0x4000, 8) | (const, 0x8100f4, 8) | inferred |
| 462 | 0x3524f0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 463 | 0x3524f8 | (register, 0x4000, 8) = copy((const, 0x8100fb, 8)) | (register, 0x4000, 8) | (const, 0x8100fb, 8) | inferred |
| 464 | 0x3524fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 465 | 0x352504 | (register, 0x4000, 8) = copy((const, 0x810104, 8)) | (register, 0x4000, 8) | (const, 0x810104, 8) | inferred |
| 466 | 0x352508 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 467 | 0x352510 | (register, 0x4000, 8) = copy((const, 0x81010c, 8)) | (register, 0x4000, 8) | (const, 0x81010c, 8) | inferred |
| 468 | 0x352514 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 469 | 0x35251c | (register, 0x4000, 8) = copy((const, 0x810115, 8)) | (register, 0x4000, 8) | (const, 0x810115, 8) | inferred |
| 470 | 0x352520 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 471 | 0x352528 | (register, 0x4000, 8) = copy((const, 0x81011c, 8)) | (register, 0x4000, 8) | (const, 0x81011c, 8) | inferred |
| 472 | 0x35252c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 473 | 0x352534 | (register, 0x4000, 8) = copy((const, 0x810124, 8)) | (register, 0x4000, 8) | (const, 0x810124, 8) | inferred |
| 474 | 0x352538 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 475 | 0x352540 | (register, 0x4000, 8) = copy((const, 0x810131, 8)) | (register, 0x4000, 8) | (const, 0x810131, 8) | inferred |
| 476 | 0x352544 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 477 | 0x35254c | (register, 0x4000, 8) = copy((const, 0x80ea5d, 8)) | (register, 0x4000, 8) | (const, 0x80ea5d, 8) | inferred |
| 478 | 0x352550 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 479 | 0x352558 | (register, 0x4000, 8) = copy((const, 0x80ea65, 8)) | (register, 0x4000, 8) | (const, 0x80ea65, 8) | inferred |
| 480 | 0x35255c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 481 | 0x352564 | (register, 0x4000, 8) = copy((const, 0x80ea6e, 8)) | (register, 0x4000, 8) | (const, 0x80ea6e, 8) | inferred |
| 482 | 0x352568 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 483 | 0x352570 | (register, 0x4000, 8) = copy((const, 0x80ea78, 8)) | (register, 0x4000, 8) | (const, 0x80ea78, 8) | inferred |
| 484 | 0x352574 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 485 | 0x35257c | (register, 0x4000, 8) = copy((const, 0x80ea83, 8)) | (register, 0x4000, 8) | (const, 0x80ea83, 8) | inferred |
| 486 | 0x352580 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 487 | 0x352588 | (register, 0x4000, 8) = copy((const, 0x80ea8f, 8)) | (register, 0x4000, 8) | (const, 0x80ea8f, 8) | inferred |
| 488 | 0x35258c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 489 | 0x352594 | (register, 0x4000, 8) = copy((const, 0x80ea99, 8)) | (register, 0x4000, 8) | (const, 0x80ea99, 8) | inferred |
| 490 | 0x352598 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 491 | 0x3525a0 | (register, 0x4000, 8) = copy((const, 0x8101f0, 8)) | (register, 0x4000, 8) | (const, 0x8101f0, 8) | inferred |
| 492 | 0x3525a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 493 | 0x3525ac | (register, 0x4000, 8) = copy((const, 0x8101f5, 8)) | (register, 0x4000, 8) | (const, 0x8101f5, 8) | inferred |
| 494 | 0x3525b0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 495 | 0x3525b8 | (register, 0x4000, 8) = copy((const, 0x8101fa, 8)) | (register, 0x4000, 8) | (const, 0x8101fa, 8) | inferred |
| 496 | 0x3525bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 497 | 0x3525c4 | (register, 0x4000, 8) = copy((const, 0x80ff9b, 8)) | (register, 0x4000, 8) | (const, 0x80ff9b, 8) | inferred |
| 498 | 0x3525c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 499 | 0x3525d0 | (register, 0x4000, 8) = copy((const, 0x80ffa2, 8)) | (register, 0x4000, 8) | (const, 0x80ffa2, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 339 | **Edges:** 363

```mermaid
flowchart TD
    BB0["Block 0\n0x350dac\n0x350db0"]
    BB1["Block 1\n0x350de8\n0x350df0"]
    BB2["Block 2\n0x350e2c\n0x350e34"]
    BB3["Block 3\n0x350e8c\n0x350e94"]
    BB4["Block 4\n0x350f58\n0x350f60"]
    BB5["Block 5\n0x351080\n0x351088"]
    BB6["Block 6\n0x351238\n0x351258"]
    BB7["Block 7\n0x351438\n0x351440"]
    BB8["Block 8\n0x352a10\n0x352a18"]
    BB9["Block 9\n0x351444\n0x35144c"]
    BB10["Block 10\n0x351450\n0x351458"]
    BB11["Block 11\n0x352920\n0x352928"]
    BB12["Block 12\n0x352914\n0x35291c"]
    BB13["Block 13\n0x352908\n0x352910"]
    BB14["Block 14\n0x35125c\n0x351264"]
    BB15["Block 15\n0x35108c\n0x351094"]
    BB16["Block 16\n0x351378\n0x351380"]
    BB17["Block 17\n0x3529e0\n0x3529e8"]
    BB18["Block 18\n0x351384\n0x35138c"]
    BB19["Block 19\n0x3529ec\n0x3529f4"]
    BB20["Block 20\n0x351390\n0x351398"]
    BB21["Block 21\n0x35139c\n0x3513a4"]
    BB22["Block 22\n0x351098\n0x3510a0"]
    BB23["Block 23\n0x352788\n0x352790"]
    BB24["Block 24\n0x3510a4\n0x3510ac"]
    BB25["Block 25\n0x352794\n0x35279c"]
    BB26["Block 26\n0x3510b0\n0x3510b8"]
    BB27["Block 27\n0x3510bc\n0x3510c4"]
    BB28["Block 28\n0x350f64\n0x350f6c"]
    BB29["Block 29\n0x35129c\n0x3512a4"]
    BB30["Block 30\n0x351480\n0x351488"]
    BB31["Block 31\n0x352a28\n0x352a30"]
    BB32["Block 32\n0x35148c\n0x351494"]
    BB33["Block 33\n0x351498\n0x3514a0"]
    BB34["Block 34\n0x3512a8\n0x3512b0"]
    BB35["Block 35\n0x352950\n0x352958"]
    BB36["Block 36\n0x3512b4\n0x3512bc"]
    BB37["Block 37\n0x35295c\n0x352964"]
    BB38["Block 38\n0x3512c0\n0x3512c8"]
    BB39["Block 39\n0x3512cc\n0x3512d4"]
    BB40["Block 40\n0x350f70\n0x3512e8"]
    BB41["Block 41\n0x350f80\n0x350f9c"]
    BB42["Block 42\n0x3525b4\n0x3525bc"]
    BB43["Block 43\n0x3525a8\n0x3525b0"]
    BB44["Block 44\n0x35259c\n0x3525a4"]
    BB45["Block 45\n0x350fa0\n0x350fa8"]
    BB46["Block 46\n0x352980\n0x352988"]
    BB47["Block 47\n0x352974\n0x35297c"]
    BB48["Block 48\n0x352968\n0x352970"]
    BB49["Block 49\n0x3512ec\n0x3512f4"]
    BB50["Block 50\n0x350e98\n0x350ea0"]
    BB51["Block 51\n0x351038\n0x351040"]
    BB52["Block 52\n0x351208\n0x351228"]
    BB53["Block 53\n0x351414\n0x35141c"]
    BB54["Block 54\n0x352a04\n0x352a0c"]
    BB55["Block 55\n0x351420\n0x351428"]
    BB56["Block 56\n0x35142c\n0x351434"]
    BB57["Block 57\n0x3528fc\n0x352904"]
    BB58["Block 58\n0x3528f0\n0x3528f8"]
    BB59["Block 59\n0x3528e4\n0x3528ec"]
    BB60["Block 60\n0x35122c\n0x351234"]
    BB61["Block 61\n0x351044\n0x35104c"]
    BB62["Block 62\n0x351348\n0x351350"]
    BB63["Block 63\n0x3529c8\n0x3529d0"]
    BB64["Block 64\n0x351354\n0x35135c"]
    BB65["Block 65\n0x3529d4\n0x3529dc"]
    BB66["Block 66\n0x351360\n0x351368"]
    BB67["Block 67\n0x35136c\n0x351374"]
    BB68["Block 68\n0x351050\n0x351058"]
    BB69["Block 69\n0x35145c\n0x351464"]
    BB70["Block 70\n0x352a1c\n0x352a24"]
    BB71["Block 71\n0x351468\n0x351470"]
    BB72["Block 72\n0x351474\n0x35147c"]
    BB73["Block 73\n0x35105c\n0x351064"]
    BB74["Block 74\n0x35277c\n0x352784"]
    BB75["Block 75\n0x351068\n0x351070"]
    BB76["Block 76\n0x351074\n0x35107c"]
    BB77["Block 77\n0x350ea4\n0x350eac"]
    BB78["Block 78\n0x351318\n0x351320"]
    BB79["Block 79\n0x3529b0\n0x3529b8"]
    BB80["Block 80\n0x351324\n0x35132c"]
    BB81["Block 81\n0x3529bc\n0x3529c4"]
    BB82["Block 82\n0x351330\n0x351338"]
    BB83["Block 83\n0x35133c\n0x351344"]
    BB84["Block 84\n0x350eb0\n0x350ed0"]
    BB85["Block 85\n0x35253c\n0x352544"]
    BB86["Block 86\n0x352530\n0x352538"]
    BB87["Block 87\n0x352524\n0x35252c"]
    BB88["Block 88\n0x352518\n0x352520"]
    BB89["Block 89\n0x35250c\n0x352514"]
    BB90["Block 90\n0x352500\n0x352508"]
    BB91["Block 91\n0x3524f4\n0x3524fc"]
    BB92["Block 92\n0x3524e8\n0x3524f0"]
    BB93["Block 93\n0x3524dc\n0x3524e4"]
    BB94["Block 94\n0x3524d0\n0x3524d8"]
    BB95["Block 95\n0x350ed4\n0x350edc"]
    BB96["Block 96\n0x350e38\n0x350e40"]
    BB97["Block 97\n0x350fac\n0x350fcc"]
    BB98["Block 98\n0x351118\n0x351308"]
    BB99["Block 99\n0x351128\n0x351148"]
    BB100["Block 100\n0x352884\n0x35288c"]
    BB101["Block 101\n0x352878\n0x352880"]
    BB102["Block 102\n0x35286c\n0x352874"]
    BB103["Block 103\n0x35114c\n0x351154"]
    BB104["Block 104\n0x3529a4\n0x3529ac"]
    BB105["Block 105\n0x352998\n0x3529a0"]
    BB106["Block 106\n0x35298c\n0x352994"]
    BB107["Block 107\n0x35130c\n0x351314"]
    BB108["Block 108\n0x352668\n0x352670"]
    BB109["Block 109\n0x35265c\n0x352664"]
    BB110["Block 110\n0x352650\n0x352658"]
    BB111["Block 111\n0x352644\n0x35264c"]
    BB112["Block 112\n0x352638\n0x352640"]
    BB113["Block 113\n0x35262c\n0x352634"]
    BB114["Block 114\n0x352620\n0x352628"]
    BB115["Block 115\n0x352614\n0x35261c"]
    BB116["Block 116\n0x352608\n0x352610"]
    BB117["Block 117\n0x3525fc\n0x352604"]
    BB118["Block 118\n0x3525f0\n0x3525f8"]
    BB119["Block 119\n0x3525e4\n0x3525ec"]
    BB120["Block 120\n0x3525d8\n0x3525e0"]
    BB121["Block 121\n0x3525cc\n0x3525d4"]
    BB122["Block 122\n0x3525c0\n0x3525c8"]
    BB123["Block 123\n0x350fd0\n0x350fd8"]
    BB124["Block 124\n0x350e44\n0x350e4c"]
    BB125["Block 125\n0x351008\n0x351028"]
    BB126["Block 126\n0x3513f0\n0x3513f8"]
    BB127["Block 127\n0x3529f8\n0x352a00"]
    BB128["Block 128\n0x3513fc\n0x351404"]
    BB129["Block 129\n0x351408\n0x351410"]
    BB130["Block 130\n0x352770\n0x352778"]
    BB131["Block 131\n0x352764\n0x35276c"]
    BB132["Block 132\n0x352758\n0x352760"]
    BB133["Block 133\n0x35274c\n0x352754"]
    BB134["Block 134\n0x352740\n0x352748"]
    BB135["Block 135\n0x352734\n0x35273c"]
    BB136["Block 136\n0x352728\n0x352730"]
    BB137["Block 137\n0x35271c\n0x352724"]
    BB138["Block 138\n0x352710\n0x352718"]
    BB139["Block 139\n0x352704\n0x35270c"]
    BB140["Block 140\n0x35102c\n0x351034"]
    BB141["Block 141\n0x350e50\n0x350e58"]
    BB142["Block 142\n0x351158\n0x351174"]
    BB143["Block 143\n0x3513cc\n0x3513d4"]
    BB144["Block 144\n0x35160c\n0x351614"]
    BB145["Block 145\n0x3513d8\n0x3513e0"]
    BB146["Block 146\n0x3513e4\n0x3513ec"]
    BB147["Block 147\n0x351600\n0x351608"]
    BB148["Block 148\n0x3515f4\n0x3515fc"]
    BB149["Block 149\n0x3515e8\n0x3515f0"]
    BB0 -->|"branch false"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB96
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB50
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB28
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB15
    BB6 -->|"switch case"| BB14
    BB6 -->|"switch case"| BB13
    BB6 -->|"switch case"| BB12
    BB6 -->|"switch case"| BB11
    BB6 -->|"switch case"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch true"| BB10
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB22
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB40
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB32 -->|"branch true"| BB33
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB38 -->|"branch true"| BB39
    BB40 -->|"switch case"| BB49
    BB40 -->|"switch case"| BB48
    BB40 -->|"switch case"| BB47
    BB40 -->|"switch case"| BB46
    BB40 -->|"switch case"| BB41
    BB41 -->|"switch case"| BB45
    BB41 -->|"switch case"| BB44
    BB41 -->|"switch case"| BB43
    BB41 -->|"switch case"| BB42
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB77
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB61
    BB52 -->|"switch case"| BB60
    BB52 -->|"switch case"| BB59
    BB52 -->|"switch case"| BB58
    BB52 -->|"switch case"| BB57
    BB52 -->|"switch case"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB55 -->|"branch true"| BB56
    BB61 -->|"branch false"| BB68
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB66 -->|"branch true"| BB67
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB73
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB71 -->|"branch true"| BB72
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB75 -->|"branch true"| BB76
    BB77 -->|"branch false"| BB84
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB82 -->|"branch true"| BB83
    BB84 -->|"switch case"| BB95
    BB84 -->|"switch case"| BB94
    BB84 -->|"switch case"| BB93
    BB84 -->|"switch case"| BB92
    BB84 -->|"switch case"| BB91
    BB84 -->|"switch case"| BB90
    BB84 -->|"switch case"| BB89
    BB84 -->|"switch case"| BB88
    BB84 -->|"switch case"| BB87
    BB84 -->|"switch case"| BB86
    BB84 -->|"switch case"| BB85
    BB96 -->|"branch false"| BB97
    BB96 -->|"branch true"| BB124
    BB97 -->|"switch case"| BB123
    BB97 -->|"switch case"| BB122
    BB97 -->|"switch case"| BB121
    BB97 -->|"switch case"| BB120
    BB97 -->|"switch case"| BB119
    BB97 -->|"switch case"| BB118
    BB97 -->|"switch case"| BB117
    BB97 -->|"switch case"| BB116
    BB97 -->|"switch case"| BB115
    BB97 -->|"switch case"| BB114
    BB97 -->|"switch case"| BB113
    BB97 -->|"switch case"| BB112
    BB97 -->|"switch case"| BB111
    BB97 -->|"switch case"| BB110
    BB97 -->|"switch case"| BB109
    BB97 -->|"switch case"| BB108
    BB97 -->|"switch case"| BB98
    BB98 -->|"switch case"| BB107
    BB98 -->|"switch case"| BB106
    BB98 -->|"switch case"| BB105
    BB98 -->|"switch case"| BB104
    BB98 -->|"switch case"| BB99
    BB99 -->|"switch case"| BB103
    BB99 -->|"switch case"| BB102
    BB99 -->|"switch case"| BB101
    BB99 -->|"switch case"| BB100
    BB124 -->|"branch false"| BB125
    BB124 -->|"branch true"| BB141
    BB125 -->|"switch case"| BB140
    BB125 -->|"switch case"| BB139
    BB125 -->|"switch case"| BB138
    BB125 -->|"switch case"| BB137
    BB125 -->|"switch case"| BB136
    BB125 -->|"switch case"| BB135
    BB125 -->|"switch case"| BB134
    BB125 -->|"switch case"| BB133
    BB125 -->|"switch case"| BB132
    BB125 -->|"switch case"| BB131
    BB125 -->|"switch case"| BB130
    BB125 -->|"switch case"| BB126
    BB126 -->|"branch false"| BB128
    BB126 -->|"branch true"| BB127
    BB128 -->|"branch true"| BB129
    BB141 -->|"branch true"| BB142
    BB142 -->|"switch case"| BB149
    BB142 -->|"switch case"| BB148
    BB142 -->|"switch case"| BB147
    BB142 -->|"switch case"| BB143
    BB143 -->|"branch false"| BB145
    BB143 -->|"branch true"| BB144
    BB145 -->|"branch true"| BB146
    MORE["... 189 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x350dac | 0x350db0 | 0 | 2 |
| 1 | 0x350de8 | 0x350df0 | 1 | 2 |
| 2 | 0x350e2c | 0x350e34 | 1 | 2 |
| 3 | 0x350e8c | 0x350e94 | 1 | 2 |
| 4 | 0x350f58 | 0x350f60 | 1 | 2 |
| 5 | 0x351080 | 0x351088 | 1 | 2 |
| 6 | 0x351238 | 0x351258 | 1 | 5 |
| 7 | 0x351438 | 0x351440 | 1 | 2 |
| 8 | 0x352a10 | 0x352a18 | 1 | 0 |
| 9 | 0x351444 | 0x35144c | 1 | 2 |
| 10 | 0x351450 | 0x351458 | 1 | 0 |
| 11 | 0x352920 | 0x352928 | 1 | 0 |
| 12 | 0x352914 | 0x35291c | 1 | 0 |
| 13 | 0x352908 | 0x352910 | 1 | 0 |
| 14 | 0x35125c | 0x351264 | 1 | 0 |
| 15 | 0x35108c | 0x351094 | 1 | 2 |
| 16 | 0x351378 | 0x351380 | 1 | 2 |
| 17 | 0x3529e0 | 0x3529e8 | 1 | 0 |
| 18 | 0x351384 | 0x35138c | 1 | 2 |
| 19 | 0x3529ec | 0x3529f4 | 1 | 0 |
| 20 | 0x351390 | 0x351398 | 1 | 2 |
| 21 | 0x35139c | 0x3513a4 | 1 | 0 |
| 22 | 0x351098 | 0x3510a0 | 1 | 2 |
| 23 | 0x352788 | 0x352790 | 1 | 0 |
| 24 | 0x3510a4 | 0x3510ac | 1 | 2 |
| 25 | 0x352794 | 0x35279c | 1 | 0 |
| 26 | 0x3510b0 | 0x3510b8 | 1 | 2 |
| 27 | 0x3510bc | 0x3510c4 | 1 | 0 |
| 28 | 0x350f64 | 0x350f6c | 1 | 2 |
| 29 | 0x35129c | 0x3512a4 | 1 | 2 |
| 30 | 0x351480 | 0x351488 | 1 | 2 |
| 31 | 0x352a28 | 0x352a30 | 1 | 0 |
| 32 | 0x35148c | 0x351494 | 1 | 2 |
| 33 | 0x351498 | 0x3514a0 | 1 | 0 |
| 34 | 0x3512a8 | 0x3512b0 | 1 | 2 |
| 35 | 0x352950 | 0x352958 | 1 | 0 |
| 36 | 0x3512b4 | 0x3512bc | 1 | 2 |
| 37 | 0x35295c | 0x352964 | 1 | 0 |
| 38 | 0x3512c0 | 0x3512c8 | 1 | 2 |
| 39 | 0x3512cc | 0x3512d4 | 1 | 0 |
| 40 | 0x350f70 | 0x3512e8 | 1 | 5 |
| 41 | 0x350f80 | 0x350f9c | 1 | 5 |
| 42 | 0x3525b4 | 0x3525bc | 1 | 0 |
| 43 | 0x3525a8 | 0x3525b0 | 1 | 0 |
| 44 | 0x35259c | 0x3525a4 | 1 | 0 |
| 45 | 0x350fa0 | 0x350fa8 | 1 | 0 |
| 46 | 0x352980 | 0x352988 | 1 | 0 |
| 47 | 0x352974 | 0x35297c | 1 | 0 |
| 48 | 0x352968 | 0x352970 | 1 | 0 |
| 49 | 0x3512ec | 0x3512f4 | 1 | 0 |
| 50 | 0x350e98 | 0x350ea0 | 1 | 2 |
| 51 | 0x351038 | 0x351040 | 1 | 2 |
| 52 | 0x351208 | 0x351228 | 1 | 5 |
| 53 | 0x351414 | 0x35141c | 1 | 2 |
| 54 | 0x352a04 | 0x352a0c | 1 | 0 |
| 55 | 0x351420 | 0x351428 | 1 | 2 |
| 56 | 0x35142c | 0x351434 | 1 | 0 |
| 57 | 0x3528fc | 0x352904 | 1 | 0 |
| 58 | 0x3528f0 | 0x3528f8 | 1 | 0 |
| 59 | 0x3528e4 | 0x3528ec | 1 | 0 |
| 60 | 0x35122c | 0x351234 | 1 | 0 |
| 61 | 0x351044 | 0x35104c | 1 | 2 |
| 62 | 0x351348 | 0x351350 | 1 | 2 |
| 63 | 0x3529c8 | 0x3529d0 | 1 | 0 |
| 64 | 0x351354 | 0x35135c | 1 | 2 |
| 65 | 0x3529d4 | 0x3529dc | 1 | 0 |
| 66 | 0x351360 | 0x351368 | 1 | 2 |
| 67 | 0x35136c | 0x351374 | 1 | 0 |
| 68 | 0x351050 | 0x351058 | 1 | 2 |
| 69 | 0x35145c | 0x351464 | 1 | 2 |
| 70 | 0x352a1c | 0x352a24 | 1 | 0 |
| 71 | 0x351468 | 0x351470 | 1 | 2 |
| 72 | 0x351474 | 0x35147c | 1 | 0 |
| 73 | 0x35105c | 0x351064 | 1 | 2 |
| 74 | 0x35277c | 0x352784 | 1 | 0 |
| 75 | 0x351068 | 0x351070 | 1 | 2 |
| 76 | 0x351074 | 0x35107c | 1 | 0 |
| 77 | 0x350ea4 | 0x350eac | 1 | 2 |
| 78 | 0x351318 | 0x351320 | 1 | 2 |
| 79 | 0x3529b0 | 0x3529b8 | 1 | 0 |
| 80 | 0x351324 | 0x35132c | 1 | 2 |
| 81 | 0x3529bc | 0x3529c4 | 1 | 0 |
| 82 | 0x351330 | 0x351338 | 1 | 2 |
| 83 | 0x35133c | 0x351344 | 1 | 0 |
| 84 | 0x350eb0 | 0x350ed0 | 1 | 12 |
| 85 | 0x35253c | 0x352544 | 1 | 0 |
| 86 | 0x352530 | 0x352538 | 1 | 0 |
| 87 | 0x352524 | 0x35252c | 1 | 0 |
| 88 | 0x352518 | 0x352520 | 1 | 0 |
| 89 | 0x35250c | 0x352514 | 1 | 0 |
| 90 | 0x352500 | 0x352508 | 1 | 0 |
| 91 | 0x3524f4 | 0x3524fc | 1 | 0 |
| 92 | 0x3524e8 | 0x3524f0 | 1 | 0 |
| 93 | 0x3524dc | 0x3524e4 | 1 | 0 |
| 94 | 0x3524d0 | 0x3524d8 | 1 | 0 |
| 95 | 0x350ed4 | 0x350edc | 1 | 0 |
| 96 | 0x350e38 | 0x350e40 | 1 | 2 |
| 97 | 0x350fac | 0x350fcc | 1 | 17 |
| 98 | 0x351118 | 0x351308 | 1 | 5 |
| 99 | 0x351128 | 0x351148 | 1 | 5 |
| 100 | 0x352884 | 0x35288c | 1 | 0 |
| 101 | 0x352878 | 0x352880 | 1 | 0 |
| 102 | 0x35286c | 0x352874 | 1 | 0 |
| 103 | 0x35114c | 0x351154 | 1 | 0 |
| 104 | 0x3529a4 | 0x3529ac | 1 | 0 |
| 105 | 0x352998 | 0x3529a0 | 1 | 0 |
| 106 | 0x35298c | 0x352994 | 1 | 0 |
| 107 | 0x35130c | 0x351314 | 1 | 0 |
| 108 | 0x352668 | 0x352670 | 1 | 0 |
| 109 | 0x35265c | 0x352664 | 1 | 0 |
| 110 | 0x352650 | 0x352658 | 1 | 0 |
| 111 | 0x352644 | 0x35264c | 1 | 0 |
| 112 | 0x352638 | 0x352640 | 1 | 0 |
| 113 | 0x35262c | 0x352634 | 1 | 0 |
| 114 | 0x352620 | 0x352628 | 1 | 0 |
| 115 | 0x352614 | 0x35261c | 1 | 0 |
| 116 | 0x352608 | 0x352610 | 1 | 0 |
| 117 | 0x3525fc | 0x352604 | 1 | 0 |
| 118 | 0x3525f0 | 0x3525f8 | 1 | 0 |
| 119 | 0x3525e4 | 0x3525ec | 1 | 0 |
| 120 | 0x3525d8 | 0x3525e0 | 1 | 0 |
| 121 | 0x3525cc | 0x3525d4 | 1 | 0 |
| 122 | 0x3525c0 | 0x3525c8 | 1 | 0 |
| 123 | 0x350fd0 | 0x350fd8 | 1 | 0 |
| 124 | 0x350e44 | 0x350e4c | 1 | 2 |
| 125 | 0x351008 | 0x351028 | 1 | 12 |
| 126 | 0x3513f0 | 0x3513f8 | 1 | 2 |
| 127 | 0x3529f8 | 0x352a00 | 1 | 0 |
| 128 | 0x3513fc | 0x351404 | 1 | 2 |
| 129 | 0x351408 | 0x351410 | 1 | 0 |
| 130 | 0x352770 | 0x352778 | 1 | 0 |
| 131 | 0x352764 | 0x35276c | 1 | 0 |
| 132 | 0x352758 | 0x352760 | 1 | 0 |
| 133 | 0x35274c | 0x352754 | 1 | 0 |
| 134 | 0x352740 | 0x352748 | 1 | 0 |
| 135 | 0x352734 | 0x35273c | 1 | 0 |
| 136 | 0x352728 | 0x352730 | 1 | 0 |
| 137 | 0x35271c | 0x352724 | 1 | 0 |
| 138 | 0x352710 | 0x352718 | 1 | 0 |
| 139 | 0x352704 | 0x35270c | 1 | 0 |
| 140 | 0x35102c | 0x351034 | 1 | 0 |
| 141 | 0x350e50 | 0x350e58 | 1 | 2 |
| 142 | 0x351158 | 0x351174 | 1 | 7 |
| 143 | 0x3513cc | 0x3513d4 | 1 | 2 |
| 144 | 0x35160c | 0x351614 | 1 | 0 |
| 145 | 0x3513d8 | 0x3513e0 | 1 | 2 |
| 146 | 0x3513e4 | 0x3513ec | 1 | 0 |
| 147 | 0x351600 | 0x351608 | 1 | 0 |
| 148 | 0x3515f4 | 0x3515fc | 1 | 0 |
| 149 | 0x3515e8 | 0x3515f0 | 1 | 0 |
| 150 | 0x3515dc | 0x3515e4 | 1 | 0 |
| 151 | 0x351178 | 0x351180 | 1 | 0 |
| 152 | 0x350e5c | 0x350e7c | 1 | 11 |
| 153 | 0x35244c | 0x352454 | 1 | 2 |
| 154 | 0x352458 | 0x352460 | 1 | 0 |
| 155 | 0x3524c4 | 0x3524cc | 1 | 0 |
| 156 | 0x3524b8 | 0x3524c0 | 1 | 0 |
| 157 | 0x3524ac | 0x3524b4 | 1 | 0 |
| 158 | 0x3524a0 | 0x3524a8 | 1 | 0 |
| 159 | 0x352494 | 0x35249c | 1 | 0 |
| 160 | 0x352488 | 0x352490 | 1 | 0 |
| 161 | 0x35247c | 0x352484 | 1 | 0 |
| 162 | 0x352470 | 0x352478 | 1 | 0 |
| 163 | 0x352464 | 0x35246c | 1 | 0 |
| 164 | 0x350e80 | 0x350e88 | 1 | 0 |
| 165 | 0x350df4 | 0x350df8 | 1 | 2 |
| 166 | 0x350f1c | 0x350f24 | 1 | 2 |
| 167 | 0x351184 | 0x3511a4 | 1 | 5 |
| 168 | 0x3513a8 | 0x3513b0 | 1 | 2 |
| 169 | 0x3515d0 | 0x3515d8 | 1 | 0 |
| 170 | 0x3513b4 | 0x3513bc | 1 | 2 |
| 171 | 0x3513c0 | 0x3513c8 | 1 | 0 |
| 172 | 0x351588 | 0x351590 | 1 | 0 |
| 173 | 0x35157c | 0x351584 | 1 | 0 |
| 174 | 0x351570 | 0x351578 | 1 | 0 |
| 175 | 0x3511a8 | 0x3511b0 | 1 | 0 |
| 176 | 0x350f28 | 0x350f48 | 1 | 20 |
| 177 | 0x3511b4 | 0x3511d0 | 1 | 7 |
| 178 | 0x3515c4 | 0x3515cc | 1 | 0 |
| 179 | 0x3515b8 | 0x3515c0 | 1 | 0 |
| 180 | 0x3515ac | 0x3515b4 | 1 | 0 |
| 181 | 0x3515a0 | 0x3515a8 | 1 | 0 |
| 182 | 0x351594 | 0x35159c | 1 | 0 |
| 183 | 0x3511d4 | 0x3511dc | 1 | 0 |
| 184 | 0x351564 | 0x35156c | 1 | 0 |
| 185 | 0x351558 | 0x351560 | 1 | 0 |
| 186 | 0x35154c | 0x351554 | 1 | 0 |
| 187 | 0x351540 | 0x351548 | 1 | 0 |
| 188 | 0x351534 | 0x35153c | 1 | 0 |
| 189 | 0x351528 | 0x351530 | 1 | 0 |
| 190 | 0x35151c | 0x351524 | 1 | 0 |
| 191 | 0x351510 | 0x351518 | 1 | 0 |
| 192 | 0x351504 | 0x35150c | 1 | 0 |
| 193 | 0x3514f8 | 0x351500 | 1 | 0 |
| 194 | 0x3514ec | 0x3514f4 | 1 | 0 |
| 195 | 0x3514e0 | 0x3514e8 | 1 | 0 |
| 196 | 0x3514d4 | 0x3514dc | 1 | 0 |
| 197 | 0x3514c8 | 0x3514d0 | 1 | 0 |
| 198 | 0x3514bc | 0x3514c4 | 1 | 0 |
| 199 | 0x3514b0 | 0x3514b8 | 1 | 0 |
| 200 | 0x3514a4 | 0x3514ac | 1 | 0 |
| 201 | 0x350f4c | 0x350f54 | 1 | 0 |
| 202 | 0x350dfc | 0x350e1c | 1 | 74 |
| 203 | 0x3511e0 | 0x3511f8 | 1 | 9 |
| 204 | 0x3528d8 | 0x3528e0 | 1 | 0 |
| 205 | 0x3528cc | 0x3528d4 | 1 | 0 |
| 206 | 0x3528c0 | 0x3528c8 | 1 | 0 |
| 207 | 0x3528b4 | 0x3528bc | 1 | 0 |
| 208 | 0x3528a8 | 0x3528b0 | 1 | 0 |
| 209 | 0x35289c | 0x3528a4 | 1 | 0 |
| 210 | 0x352890 | 0x352898 | 1 | 0 |
| 211 | 0x3511fc | 0x351204 | 1 | 0 |
| 212 | 0x352440 | 0x352448 | 1 | 0 |
| 213 | 0x352434 | 0x35243c | 1 | 0 |
| 214 | 0x352428 | 0x352430 | 1 | 0 |
| 215 | 0x35241c | 0x352424 | 1 | 0 |
| 216 | 0x352410 | 0x352418 | 1 | 0 |
| 217 | 0x352404 | 0x35240c | 1 | 0 |
| 218 | 0x3523f8 | 0x352400 | 1 | 0 |
| 219 | 0x3523ec | 0x3523f4 | 1 | 0 |
| 220 | 0x3523e0 | 0x3523e8 | 1 | 0 |
| 221 | 0x3523d4 | 0x3523dc | 1 | 0 |
| 222 | 0x3523c8 | 0x3523d0 | 1 | 0 |
| 223 | 0x3523bc | 0x3523c4 | 1 | 0 |
| 224 | 0x3523b0 | 0x3523b8 | 1 | 0 |
| 225 | 0x3523a4 | 0x3523ac | 1 | 0 |
| 226 | 0x352398 | 0x3523a0 | 1 | 0 |
| 227 | 0x35238c | 0x352394 | 1 | 0 |
| 228 | 0x352380 | 0x352388 | 1 | 0 |
| 229 | 0x352374 | 0x35237c | 1 | 0 |
| 230 | 0x352368 | 0x352370 | 1 | 0 |
| 231 | 0x35235c | 0x352364 | 1 | 0 |
| 232 | 0x352350 | 0x352358 | 1 | 0 |
| 233 | 0x352344 | 0x35234c | 1 | 0 |
| 234 | 0x352338 | 0x352340 | 1 | 0 |
| 235 | 0x35232c | 0x352334 | 1 | 0 |
| 236 | 0x352320 | 0x352328 | 1 | 0 |
| 237 | 0x352314 | 0x35231c | 1 | 0 |
| 238 | 0x352308 | 0x352310 | 1 | 0 |
| 239 | 0x3522fc | 0x352304 | 1 | 0 |
| 240 | 0x3522f0 | 0x3522f8 | 1 | 0 |
| 241 | 0x3522e4 | 0x3522ec | 1 | 0 |
| 242 | 0x3522d8 | 0x3522e0 | 1 | 0 |
| 243 | 0x3522cc | 0x3522d4 | 1 | 0 |
| 244 | 0x3522c0 | 0x3522c8 | 1 | 0 |
| 245 | 0x3522b4 | 0x3522bc | 1 | 0 |
| 246 | 0x3522a8 | 0x3522b0 | 1 | 0 |
| 247 | 0x35229c | 0x3522a4 | 1 | 0 |
| 248 | 0x352290 | 0x352298 | 1 | 0 |
| 249 | 0x352284 | 0x35228c | 1 | 0 |
| 250 | 0x352278 | 0x352280 | 1 | 0 |
| 251 | 0x35226c | 0x352274 | 1 | 0 |
| 252 | 0x352260 | 0x352268 | 1 | 0 |
| 253 | 0x352254 | 0x35225c | 1 | 0 |
| 254 | 0x352248 | 0x352250 | 1 | 0 |
| 255 | 0x35223c | 0x352244 | 1 | 0 |
| 256 | 0x352230 | 0x352238 | 1 | 0 |
| 257 | 0x352224 | 0x35222c | 1 | 0 |
| 258 | 0x352218 | 0x352220 | 1 | 0 |
| 259 | 0x35220c | 0x352214 | 1 | 0 |
| 260 | 0x352200 | 0x352208 | 1 | 0 |
| 261 | 0x3521f4 | 0x3521fc | 1 | 0 |
| 262 | 0x3521e8 | 0x3521f0 | 1 | 0 |
| 263 | 0x3521dc | 0x3521e4 | 1 | 0 |
| 264 | 0x3521d0 | 0x3521d8 | 1 | 0 |
| 265 | 0x3521c4 | 0x3521cc | 1 | 0 |
| 266 | 0x3521b8 | 0x3521c0 | 1 | 0 |
| 267 | 0x3521ac | 0x3521b4 | 1 | 0 |
| 268 | 0x3521a0 | 0x3521a8 | 1 | 0 |
| 269 | 0x352194 | 0x35219c | 1 | 0 |
| 270 | 0x352188 | 0x352190 | 1 | 0 |
| 271 | 0x35217c | 0x352184 | 1 | 0 |
| 272 | 0x352170 | 0x352178 | 1 | 0 |
| 273 | 0x352164 | 0x35216c | 1 | 0 |
| 274 | 0x352158 | 0x352160 | 1 | 0 |
| 275 | 0x35214c | 0x352154 | 1 | 0 |
| 276 | 0x352140 | 0x352148 | 1 | 0 |
| 277 | 0x352134 | 0x35213c | 1 | 0 |
| 278 | 0x352128 | 0x352130 | 1 | 0 |
| 279 | 0x35211c | 0x352124 | 1 | 0 |
| 280 | 0x352110 | 0x352118 | 1 | 0 |
| 281 | 0x352104 | 0x35210c | 1 | 0 |
| 282 | 0x3520f8 | 0x352100 | 1 | 0 |
| 283 | 0x350e20 | 0x350e28 | 1 | 0 |
| 284 | 0x350db4 | 0x350db8 | 1 | 2 |
| 285 | 0x350ee0 | 0x350ee4 | 1 | 2 |
| 286 | 0x350fdc | 0x350ff8 | 1 | 14 |
| 287 | 0x3510ec | 0x351108 | 1 | 10 |
| 288 | 0x352860 | 0x352868 | 1 | 0 |
| 289 | 0x352854 | 0x35285c | 1 | 0 |
| 290 | 0x352848 | 0x352850 | 1 | 0 |
| 291 | 0x35283c | 0x352844 | 1 | 0 |
| 292 | 0x352830 | 0x352838 | 1 | 0 |
| 293 | 0x352824 | 0x35282c | 1 | 0 |
| 294 | 0x352818 | 0x352820 | 1 | 0 |
| 295 | 0x35280c | 0x352814 | 1 | 0 |
| 296 | 0x35110c | 0x351114 | 1 | 0 |
| 297 | 0x3526f8 | 0x352700 | 1 | 0 |
| 298 | 0x3526ec | 0x3526f4 | 1 | 0 |
| 299 | 0x3526e0 | 0x3526e8 | 1 | 0 |
| 300 | 0x3526d4 | 0x3526dc | 1 | 0 |
| 301 | 0x3526c8 | 0x3526d0 | 1 | 0 |
| 302 | 0x3526bc | 0x3526c4 | 1 | 0 |
| 303 | 0x3526b0 | 0x3526b8 | 1 | 0 |
| 304 | 0x3526a4 | 0x3526ac | 1 | 0 |
| 305 | 0x352698 | 0x3526a0 | 1 | 0 |
| 306 | 0x35268c | 0x352694 | 1 | 0 |
| 307 | 0x352680 | 0x352688 | 1 | 0 |
| 308 | 0x352674 | 0x35267c | 1 | 0 |
| 309 | 0x350ffc | 0x351004 | 1 | 0 |
| 310 | 0x350ee8 | 0x3510dc | 1 | 11 |
| 311 | 0x350ef0 | 0x350f0c | 1 | 9 |
| 312 | 0x351268 | 0x35128c | 1 | 6 |
| 313 | 0x352944 | 0x35294c | 1 | 0 |
| 314 | 0x352938 | 0x352940 | 1 | 0 |
| 315 | 0x35292c | 0x352934 | 1 | 0 |
| 316 | 0x351290 | 0x351298 | 1 | 0 |
| 317 | 0x352590 | 0x352598 | 1 | 0 |
| 318 | 0x352584 | 0x35258c | 1 | 0 |
| 319 | 0x352578 | 0x352580 | 1 | 0 |
| 320 | 0x35256c | 0x352574 | 1 | 0 |
| 321 | 0x352560 | 0x352568 | 1 | 0 |
| 322 | 0x352554 | 0x35255c | 1 | 0 |
| 323 | 0x352548 | 0x352550 | 1 | 0 |
| 324 | 0x350f10 | 0x350f18 | 1 | 0 |
| 325 | 0x352800 | 0x352808 | 1 | 0 |
| 326 | 0x3527f4 | 0x3527fc | 1 | 0 |
| 327 | 0x3527e8 | 0x3527f0 | 1 | 0 |
| 328 | 0x3527dc | 0x3527e4 | 1 | 0 |
| 329 | 0x3527d0 | 0x3527d8 | 1 | 0 |
| 330 | 0x3527c4 | 0x3527cc | 1 | 0 |
| 331 | 0x3527b8 | 0x3527c0 | 1 | 0 |
| 332 | 0x3527ac | 0x3527b4 | 1 | 0 |
| 333 | 0x3527a0 | 0x3527a8 | 1 | 0 |
| 334 | 0x3510e0 | 0x3510e8 | 1 | 0 |
| 335 | 0x350dbc | 0x350dc4 | 1 | 2 |
| 336 | 0x350dc8 | 0x350dd8 | 1 | 0 |
| 337 | 0x352a34 | 0x352a38 | 25 | 1 |
| 338 | 0x352a3c | 0x352a3c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 381 | **Edges:** 405

```mermaid
flowchart TD
    BB0["Block 0\n0x350dac\n0x350db3"]
    BB1["Block 1\n0x350db4\n0x350dbb"]
    BB2["Block 2\n0x350dbc\n0x350dc7"]
    BB3["Block 3\n0x350dc8\n0x350ddb"]
    BB4["Block 4\n0x350de8\n0x350df3"]
    BB5["Block 5\n0x350df4\n0x350dfb"]
    BB6["Block 6\n0x350dfc\n0x350e0b"]
    BB7["Block 7\n0x350e0c\n0x350e1b"]
    BB8["Block 8\n0x350e1c\n0x350e1f"]
    BB9["Block 9\n0x350e20\n0x350e2b"]
    BB10["Block 10\n0x350e2c\n0x350e37"]
    BB11["Block 11\n0x350e38\n0x350e43"]
    BB12["Block 12\n0x350e44\n0x350e4f"]
    BB13["Block 13\n0x350e50\n0x350e5b"]
    BB14["Block 14\n0x350e5c\n0x350e6b"]
    BB15["Block 15\n0x350e6c\n0x350e7b"]
    BB16["Block 16\n0x350e7c\n0x350e7f"]
    BB17["Block 17\n0x350e80\n0x350e8b"]
    BB18["Block 18\n0x350e8c\n0x350e97"]
    BB19["Block 19\n0x350e98\n0x350ea3"]
    BB20["Block 20\n0x350ea4\n0x350eaf"]
    BB21["Block 21\n0x350eb0\n0x350ebf"]
    BB22["Block 22\n0x350ec0\n0x350ecf"]
    BB23["Block 23\n0x350ed0\n0x350ed3"]
    BB24["Block 24\n0x350ed4\n0x350edf"]
    BB25["Block 25\n0x350ee0\n0x350ee7"]
    BB26["Block 26\n0x350ee8\n0x350eef"]
    BB27["Block 27\n0x350ef0\n0x350efb"]
    BB28["Block 28\n0x350efc\n0x350f0b"]
    BB29["Block 29\n0x350f0c\n0x350f0f"]
    BB30["Block 30\n0x350f10\n0x350f1b"]
    BB31["Block 31\n0x350f1c\n0x350f27"]
    BB32["Block 32\n0x350f28\n0x350f37"]
    BB33["Block 33\n0x350f38\n0x350f47"]
    BB34["Block 34\n0x350f48\n0x350f4b"]
    BB35["Block 35\n0x350f4c\n0x350f57"]
    BB36["Block 36\n0x350f58\n0x350f63"]
    BB37["Block 37\n0x350f64\n0x350f6f"]
    BB38["Block 38\n0x350f70\n0x350f7f"]
    BB39["Block 39\n0x350f80\n0x350f8b"]
    BB40["Block 40\n0x350f8c\n0x350f9b"]
    BB41["Block 41\n0x350f9c\n0x350f9f"]
    BB42["Block 42\n0x350fa0\n0x350fab"]
    BB43["Block 43\n0x350fac\n0x350fbb"]
    BB44["Block 44\n0x350fbc\n0x350fcb"]
    BB45["Block 45\n0x350fcc\n0x350fcf"]
    BB46["Block 46\n0x350fd0\n0x350fdb"]
    BB47["Block 47\n0x350fdc\n0x350fe7"]
    BB48["Block 48\n0x350fe8\n0x350ff7"]
    BB49["Block 49\n0x350ff8\n0x350ffb"]
    BB50["Block 50\n0x350ffc\n0x351007"]
    BB51["Block 51\n0x351008\n0x351017"]
    BB52["Block 52\n0x351018\n0x351027"]
    BB53["Block 53\n0x351028\n0x35102b"]
    BB54["Block 54\n0x35102c\n0x351037"]
    BB55["Block 55\n0x351038\n0x351043"]
    BB56["Block 56\n0x351044\n0x35104f"]
    BB57["Block 57\n0x351050\n0x35105b"]
    BB58["Block 58\n0x35105c\n0x351067"]
    BB59["Block 59\n0x351068\n0x351073"]
    BB60["Block 60\n0x351074\n0x35107f"]
    BB61["Block 61\n0x351080\n0x35108b"]
    BB62["Block 62\n0x35108c\n0x351097"]
    BB63["Block 63\n0x351098\n0x3510a3"]
    BB64["Block 64\n0x3510a4\n0x3510af"]
    BB65["Block 65\n0x3510b0\n0x3510bb"]
    BB66["Block 66\n0x3510bc\n0x3510c7"]
    BB67["Block 67\n0x3510c8\n0x3510db"]
    BB68["Block 68\n0x3510dc\n0x3510df"]
    BB69["Block 69\n0x3510e0\n0x3510eb"]
    BB70["Block 70\n0x3510ec\n0x3510f7"]
    BB71["Block 71\n0x3510f8\n0x351107"]
    BB72["Block 72\n0x351108\n0x35110b"]
    BB73["Block 73\n0x35110c\n0x351117"]
    BB74["Block 74\n0x351118\n0x351127"]
    BB75["Block 75\n0x351128\n0x351137"]
    BB76["Block 76\n0x351138\n0x351147"]
    BB77["Block 77\n0x351148\n0x35114b"]
    BB78["Block 78\n0x35114c\n0x351157"]
    BB79["Block 79\n0x351158\n0x351163"]
    BB80["Block 80\n0x351164\n0x351173"]
    BB81["Block 81\n0x351174\n0x351177"]
    BB82["Block 82\n0x351178\n0x351183"]
    BB83["Block 83\n0x351184\n0x351193"]
    BB84["Block 84\n0x351194\n0x3511a3"]
    BB85["Block 85\n0x3511a4\n0x3511a7"]
    BB86["Block 86\n0x3511a8\n0x3511b3"]
    BB87["Block 87\n0x3511b4\n0x3511bf"]
    BB88["Block 88\n0x3511c0\n0x3511cf"]
    BB89["Block 89\n0x3511d0\n0x3511d3"]
    BB90["Block 90\n0x3511d4\n0x3511df"]
    BB91["Block 91\n0x3511e0\n0x3511e7"]
    BB92["Block 92\n0x3511e8\n0x3511f7"]
    BB93["Block 93\n0x3511f8\n0x3511fb"]
    BB94["Block 94\n0x3511fc\n0x351207"]
    BB95["Block 95\n0x351208\n0x351217"]
    BB96["Block 96\n0x351218\n0x351227"]
    BB97["Block 97\n0x351228\n0x35122b"]
    BB98["Block 98\n0x35122c\n0x351237"]
    BB99["Block 99\n0x351238\n0x351247"]
    BB100["Block 100\n0x351248\n0x351257"]
    BB101["Block 101\n0x351258\n0x35125b"]
    BB102["Block 102\n0x35125c\n0x351267"]
    BB103["Block 103\n0x351268\n0x351273"]
    BB104["Block 104\n0x351274\n0x35128b"]
    BB105["Block 105\n0x35128c\n0x35128f"]
    BB106["Block 106\n0x351290\n0x35129b"]
    BB107["Block 107\n0x35129c\n0x3512a7"]
    BB108["Block 108\n0x3512a8\n0x3512b3"]
    BB109["Block 109\n0x3512b4\n0x3512bf"]
    BB110["Block 110\n0x3512c0\n0x3512cb"]
    BB111["Block 111\n0x3512cc\n0x3512d7"]
    BB112["Block 112\n0x3512d8\n0x3512e7"]
    BB113["Block 113\n0x3512e8\n0x3512eb"]
    BB114["Block 114\n0x3512ec\n0x3512f7"]
    BB115["Block 115\n0x3512f8\n0x351307"]
    BB116["Block 116\n0x351308\n0x35130b"]
    BB117["Block 117\n0x35130c\n0x351317"]
    BB118["Block 118\n0x351318\n0x351323"]
    BB119["Block 119\n0x351324\n0x35132f"]
    BB120["Block 120\n0x351330\n0x35133b"]
    BB121["Block 121\n0x35133c\n0x351347"]
    BB122["Block 122\n0x351348\n0x351353"]
    BB123["Block 123\n0x351354\n0x35135f"]
    BB124["Block 124\n0x351360\n0x35136b"]
    BB125["Block 125\n0x35136c\n0x351377"]
    BB126["Block 126\n0x351378\n0x351383"]
    BB127["Block 127\n0x351384\n0x35138f"]
    BB128["Block 128\n0x351390\n0x35139b"]
    BB129["Block 129\n0x35139c\n0x3513a7"]
    BB130["Block 130\n0x3513a8\n0x3513b3"]
    BB131["Block 131\n0x3513b4\n0x3513bf"]
    BB132["Block 132\n0x3513c0\n0x3513cb"]
    BB133["Block 133\n0x3513cc\n0x3513d7"]
    BB134["Block 134\n0x3513d8\n0x3513e3"]
    BB135["Block 135\n0x3513e4\n0x3513ef"]
    BB136["Block 136\n0x3513f0\n0x3513fb"]
    BB137["Block 137\n0x3513fc\n0x351407"]
    BB138["Block 138\n0x351408\n0x351413"]
    BB139["Block 139\n0x351414\n0x35141f"]
    BB140["Block 140\n0x351420\n0x35142b"]
    BB141["Block 141\n0x35142c\n0x351437"]
    BB142["Block 142\n0x351438\n0x351443"]
    BB143["Block 143\n0x351444\n0x35144f"]
    BB144["Block 144\n0x351450\n0x35145b"]
    BB145["Block 145\n0x35145c\n0x351467"]
    BB146["Block 146\n0x351468\n0x351473"]
    BB147["Block 147\n0x351474\n0x35147f"]
    BB148["Block 148\n0x351480\n0x35148b"]
    BB149["Block 149\n0x35148c\n0x351497"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB25
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB31
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB91
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"COMPUTED JUMP"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB43
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB51
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB79
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"COMPUTED JUMP"| BB17
    BB18 -->|"CONDITIONAL JUMP"| BB36
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB55
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB118
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"COMPUTED JUMP"| BB24
    BB25 -->|"CONDITIONAL JUMP"| BB47
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB67
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB103
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"COMPUTED JUMP"| BB30
    BB31 -->|"CONDITIONAL JUMP"| BB83
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB87
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"COMPUTED JUMP"| BB35
    BB36 -->|"CONDITIONAL JUMP"| BB61
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB107
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB112
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"COMPUTED JUMP"| BB42
    BB43 -->|"CONDITIONAL JUMP"| BB74
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"COMPUTED JUMP"| BB46
    BB47 -->|"CONDITIONAL JUMP"| BB70
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"COMPUTED JUMP"| BB50
    BB51 -->|"CONDITIONAL JUMP"| BB136
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"COMPUTED JUMP"| BB54
    BB55 -->|"CONDITIONAL JUMP"| BB95
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB122
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB145
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB61 -->|"CONDITIONAL JUMP"| BB99
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB126
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"COMPUTED JUMP"| BB69
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"COMPUTED JUMP"| BB73
    BB74 -->|"CONDITIONAL JUMP"| BB115
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"COMPUTED JUMP"| BB78
    BB79 -->|"CONDITIONAL JUMP"| BB133
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"COMPUTED JUMP"| BB82
    BB83 -->|"CONDITIONAL JUMP"| BB130
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"COMPUTED JUMP"| BB86
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"COMPUTED JUMP"| BB90
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"COMPUTED JUMP"| BB94
    BB95 -->|"CONDITIONAL JUMP"| BB139
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"COMPUTED JUMP"| BB98
    BB99 -->|"CONDITIONAL JUMP"| BB142
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"COMPUTED JUMP"| BB102
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"COMPUTED JUMP"| BB106
    BB107 -->|"CONDITIONAL JUMP"| BB148
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"FALL THROUGH"| BB111
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"COMPUTED JUMP"| BB114
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"COMPUTED JUMP"| BB117
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"FALL THROUGH"| BB121
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"FALL THROUGH"| BB125
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"FALL THROUGH"| BB129
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"FALL THROUGH"| BB132
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"FALL THROUGH"| BB135
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"FALL THROUGH"| BB138
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"FALL THROUGH"| BB141
    BB142 -->|"FALL THROUGH"| BB143
    BB143 -->|"FALL THROUGH"| BB144
    BB145 -->|"FALL THROUGH"| BB146
    BB146 -->|"FALL THROUGH"| BB147
    BB148 -->|"FALL THROUGH"| BB149
    MORE["... 231 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x350dac | 0x350db3 | 2 |
| 1 | 0x350db4 | 0x350dbb | 2 |
| 2 | 0x350dbc | 0x350dc7 | 3 |
| 3 | 0x350dc8 | 0x350ddb | 5 |
| 4 | 0x350de8 | 0x350df3 | 3 |
| 5 | 0x350df4 | 0x350dfb | 2 |
| 6 | 0x350dfc | 0x350e0b | 4 |
| 7 | 0x350e0c | 0x350e1b | 4 |
| 8 | 0x350e1c | 0x350e1f | 1 |
| 9 | 0x350e20 | 0x350e2b | 3 |
| 10 | 0x350e2c | 0x350e37 | 3 |
| 11 | 0x350e38 | 0x350e43 | 3 |
| 12 | 0x350e44 | 0x350e4f | 3 |
| 13 | 0x350e50 | 0x350e5b | 3 |
| 14 | 0x350e5c | 0x350e6b | 4 |
| 15 | 0x350e6c | 0x350e7b | 4 |
| 16 | 0x350e7c | 0x350e7f | 1 |
| 17 | 0x350e80 | 0x350e8b | 3 |
| 18 | 0x350e8c | 0x350e97 | 3 |
| 19 | 0x350e98 | 0x350ea3 | 3 |
| 20 | 0x350ea4 | 0x350eaf | 3 |
| 21 | 0x350eb0 | 0x350ebf | 4 |
| 22 | 0x350ec0 | 0x350ecf | 4 |
| 23 | 0x350ed0 | 0x350ed3 | 1 |
| 24 | 0x350ed4 | 0x350edf | 3 |
| 25 | 0x350ee0 | 0x350ee7 | 2 |
| 26 | 0x350ee8 | 0x350eef | 2 |
| 27 | 0x350ef0 | 0x350efb | 3 |
| 28 | 0x350efc | 0x350f0b | 4 |
| 29 | 0x350f0c | 0x350f0f | 1 |
| 30 | 0x350f10 | 0x350f1b | 3 |
| 31 | 0x350f1c | 0x350f27 | 3 |
| 32 | 0x350f28 | 0x350f37 | 4 |
| 33 | 0x350f38 | 0x350f47 | 4 |
| 34 | 0x350f48 | 0x350f4b | 1 |
| 35 | 0x350f4c | 0x350f57 | 3 |
| 36 | 0x350f58 | 0x350f63 | 3 |
| 37 | 0x350f64 | 0x350f6f | 3 |
| 38 | 0x350f70 | 0x350f7f | 4 |
| 39 | 0x350f80 | 0x350f8b | 3 |
| 40 | 0x350f8c | 0x350f9b | 4 |
| 41 | 0x350f9c | 0x350f9f | 1 |
| 42 | 0x350fa0 | 0x350fab | 3 |
| 43 | 0x350fac | 0x350fbb | 4 |
| 44 | 0x350fbc | 0x350fcb | 4 |
| 45 | 0x350fcc | 0x350fcf | 1 |
| 46 | 0x350fd0 | 0x350fdb | 3 |
| 47 | 0x350fdc | 0x350fe7 | 3 |
| 48 | 0x350fe8 | 0x350ff7 | 4 |
| 49 | 0x350ff8 | 0x350ffb | 1 |
| 50 | 0x350ffc | 0x351007 | 3 |
| 51 | 0x351008 | 0x351017 | 4 |
| 52 | 0x351018 | 0x351027 | 4 |
| 53 | 0x351028 | 0x35102b | 1 |
| 54 | 0x35102c | 0x351037 | 3 |
| 55 | 0x351038 | 0x351043 | 3 |
| 56 | 0x351044 | 0x35104f | 3 |
| 57 | 0x351050 | 0x35105b | 3 |
| 58 | 0x35105c | 0x351067 | 3 |
| 59 | 0x351068 | 0x351073 | 3 |
| 60 | 0x351074 | 0x35107f | 3 |
| 61 | 0x351080 | 0x35108b | 3 |
| 62 | 0x35108c | 0x351097 | 3 |
| 63 | 0x351098 | 0x3510a3 | 3 |
| 64 | 0x3510a4 | 0x3510af | 3 |
| 65 | 0x3510b0 | 0x3510bb | 3 |
| 66 | 0x3510bc | 0x3510c7 | 3 |
| 67 | 0x3510c8 | 0x3510db | 5 |
| 68 | 0x3510dc | 0x3510df | 1 |
| 69 | 0x3510e0 | 0x3510eb | 3 |
| 70 | 0x3510ec | 0x3510f7 | 3 |
| 71 | 0x3510f8 | 0x351107 | 4 |
| 72 | 0x351108 | 0x35110b | 1 |
| 73 | 0x35110c | 0x351117 | 3 |
| 74 | 0x351118 | 0x351127 | 4 |
| 75 | 0x351128 | 0x351137 | 4 |
| 76 | 0x351138 | 0x351147 | 4 |
| 77 | 0x351148 | 0x35114b | 1 |
| 78 | 0x35114c | 0x351157 | 3 |
| 79 | 0x351158 | 0x351163 | 3 |
| 80 | 0x351164 | 0x351173 | 4 |
| 81 | 0x351174 | 0x351177 | 1 |
| 82 | 0x351178 | 0x351183 | 3 |
| 83 | 0x351184 | 0x351193 | 4 |
| 84 | 0x351194 | 0x3511a3 | 4 |
| 85 | 0x3511a4 | 0x3511a7 | 1 |
| 86 | 0x3511a8 | 0x3511b3 | 3 |
| 87 | 0x3511b4 | 0x3511bf | 3 |
| 88 | 0x3511c0 | 0x3511cf | 4 |
| 89 | 0x3511d0 | 0x3511d3 | 1 |
| 90 | 0x3511d4 | 0x3511df | 3 |
| 91 | 0x3511e0 | 0x3511e7 | 2 |
| 92 | 0x3511e8 | 0x3511f7 | 4 |
| 93 | 0x3511f8 | 0x3511fb | 1 |
| 94 | 0x3511fc | 0x351207 | 3 |
| 95 | 0x351208 | 0x351217 | 4 |
| 96 | 0x351218 | 0x351227 | 4 |
| 97 | 0x351228 | 0x35122b | 1 |
| 98 | 0x35122c | 0x351237 | 3 |
| 99 | 0x351238 | 0x351247 | 4 |
| 100 | 0x351248 | 0x351257 | 4 |
| 101 | 0x351258 | 0x35125b | 1 |
| 102 | 0x35125c | 0x351267 | 3 |
| 103 | 0x351268 | 0x351273 | 3 |
| 104 | 0x351274 | 0x35128b | 6 |
| 105 | 0x35128c | 0x35128f | 1 |
| 106 | 0x351290 | 0x35129b | 3 |
| 107 | 0x35129c | 0x3512a7 | 3 |
| 108 | 0x3512a8 | 0x3512b3 | 3 |
| 109 | 0x3512b4 | 0x3512bf | 3 |
| 110 | 0x3512c0 | 0x3512cb | 3 |
| 111 | 0x3512cc | 0x3512d7 | 3 |
| 112 | 0x3512d8 | 0x3512e7 | 4 |
| 113 | 0x3512e8 | 0x3512eb | 1 |
| 114 | 0x3512ec | 0x3512f7 | 3 |
| 115 | 0x3512f8 | 0x351307 | 4 |
| 116 | 0x351308 | 0x35130b | 1 |
| 117 | 0x35130c | 0x351317 | 3 |
| 118 | 0x351318 | 0x351323 | 3 |
| 119 | 0x351324 | 0x35132f | 3 |
| 120 | 0x351330 | 0x35133b | 3 |
| 121 | 0x35133c | 0x351347 | 3 |
| 122 | 0x351348 | 0x351353 | 3 |
| 123 | 0x351354 | 0x35135f | 3 |
| 124 | 0x351360 | 0x35136b | 3 |
| 125 | 0x35136c | 0x351377 | 3 |
| 126 | 0x351378 | 0x351383 | 3 |
| 127 | 0x351384 | 0x35138f | 3 |
| 128 | 0x351390 | 0x35139b | 3 |
| 129 | 0x35139c | 0x3513a7 | 3 |
| 130 | 0x3513a8 | 0x3513b3 | 3 |
| 131 | 0x3513b4 | 0x3513bf | 3 |
| 132 | 0x3513c0 | 0x3513cb | 3 |
| 133 | 0x3513cc | 0x3513d7 | 3 |
| 134 | 0x3513d8 | 0x3513e3 | 3 |
| 135 | 0x3513e4 | 0x3513ef | 3 |
| 136 | 0x3513f0 | 0x3513fb | 3 |
| 137 | 0x3513fc | 0x351407 | 3 |
| 138 | 0x351408 | 0x351413 | 3 |
| 139 | 0x351414 | 0x35141f | 3 |
| 140 | 0x351420 | 0x35142b | 3 |
| 141 | 0x35142c | 0x351437 | 3 |
| 142 | 0x351438 | 0x351443 | 3 |
| 143 | 0x351444 | 0x35144f | 3 |
| 144 | 0x351450 | 0x35145b | 3 |
| 145 | 0x35145c | 0x351467 | 3 |
| 146 | 0x351468 | 0x351473 | 3 |
| 147 | 0x351474 | 0x35147f | 3 |
| 148 | 0x351480 | 0x35148b | 3 |
| 149 | 0x35148c | 0x351497 | 3 |
| 150 | 0x351498 | 0x3514a3 | 3 |
| 151 | 0x3514a4 | 0x3514af | 3 |
| 152 | 0x3514b0 | 0x3514bb | 3 |
| 153 | 0x3514bc | 0x3514c7 | 3 |
| 154 | 0x3514c8 | 0x3514d3 | 3 |
| 155 | 0x3514d4 | 0x3514df | 3 |
| 156 | 0x3514e0 | 0x3514eb | 3 |
| 157 | 0x3514ec | 0x3514f7 | 3 |
| 158 | 0x3514f8 | 0x351503 | 3 |
| 159 | 0x351504 | 0x35150f | 3 |
| 160 | 0x351510 | 0x35151b | 3 |
| 161 | 0x35151c | 0x351527 | 3 |
| 162 | 0x351528 | 0x351533 | 3 |
| 163 | 0x351534 | 0x35153f | 3 |
| 164 | 0x351540 | 0x35154b | 3 |
| 165 | 0x35154c | 0x351557 | 3 |
| 166 | 0x351558 | 0x351563 | 3 |
| 167 | 0x351564 | 0x35156f | 3 |
| 168 | 0x351570 | 0x35157b | 3 |
| 169 | 0x35157c | 0x351587 | 3 |
| 170 | 0x351588 | 0x351593 | 3 |
| 171 | 0x351594 | 0x35159f | 3 |
| 172 | 0x3515a0 | 0x3515ab | 3 |
| 173 | 0x3515ac | 0x3515b7 | 3 |
| 174 | 0x3515b8 | 0x3515c3 | 3 |
| 175 | 0x3515c4 | 0x3515cf | 3 |
| 176 | 0x3515d0 | 0x3515db | 3 |
| 177 | 0x3515dc | 0x3515e7 | 3 |
| 178 | 0x3515e8 | 0x3515f3 | 3 |
| 179 | 0x3515f4 | 0x3515ff | 3 |
| 180 | 0x351600 | 0x35160b | 3 |
| 181 | 0x35160c | 0x351617 | 3 |
| 182 | 0x3520f8 | 0x352103 | 3 |
| 183 | 0x352104 | 0x35210f | 3 |
| 184 | 0x352110 | 0x35211b | 3 |
| 185 | 0x35211c | 0x352127 | 3 |
| 186 | 0x352128 | 0x352133 | 3 |
| 187 | 0x352134 | 0x35213f | 3 |
| 188 | 0x352140 | 0x35214b | 3 |
| 189 | 0x35214c | 0x352157 | 3 |
| 190 | 0x352158 | 0x352163 | 3 |
| 191 | 0x352164 | 0x35216f | 3 |
| 192 | 0x352170 | 0x35217b | 3 |
| 193 | 0x35217c | 0x352187 | 3 |
| 194 | 0x352188 | 0x352193 | 3 |
| 195 | 0x352194 | 0x35219f | 3 |
| 196 | 0x3521a0 | 0x3521ab | 3 |
| 197 | 0x3521ac | 0x3521b7 | 3 |
| 198 | 0x3521b8 | 0x3521c3 | 3 |
| 199 | 0x3521c4 | 0x3521cf | 3 |
| 200 | 0x3521d0 | 0x3521db | 3 |
| 201 | 0x3521dc | 0x3521e7 | 3 |
| 202 | 0x3521e8 | 0x3521f3 | 3 |
| 203 | 0x3521f4 | 0x3521ff | 3 |
| 204 | 0x352200 | 0x35220b | 3 |
| 205 | 0x35220c | 0x352217 | 3 |
| 206 | 0x352218 | 0x352223 | 3 |
| 207 | 0x352224 | 0x35222f | 3 |
| 208 | 0x352230 | 0x35223b | 3 |
| 209 | 0x35223c | 0x352247 | 3 |
| 210 | 0x352248 | 0x352253 | 3 |
| 211 | 0x352254 | 0x35225f | 3 |
| 212 | 0x352260 | 0x35226b | 3 |
| 213 | 0x35226c | 0x352277 | 3 |
| 214 | 0x352278 | 0x352283 | 3 |
| 215 | 0x352284 | 0x35228f | 3 |
| 216 | 0x352290 | 0x35229b | 3 |
| 217 | 0x35229c | 0x3522a7 | 3 |
| 218 | 0x3522a8 | 0x3522b3 | 3 |
| 219 | 0x3522b4 | 0x3522bf | 3 |
| 220 | 0x3522c0 | 0x3522cb | 3 |
| 221 | 0x3522cc | 0x3522d7 | 3 |
| 222 | 0x3522d8 | 0x3522e3 | 3 |
| 223 | 0x3522e4 | 0x3522ef | 3 |
| 224 | 0x3522f0 | 0x3522fb | 3 |
| 225 | 0x3522fc | 0x352307 | 3 |
| 226 | 0x352308 | 0x352313 | 3 |
| 227 | 0x352314 | 0x35231f | 3 |
| 228 | 0x352320 | 0x35232b | 3 |
| 229 | 0x35232c | 0x352337 | 3 |
| 230 | 0x352338 | 0x352343 | 3 |
| 231 | 0x352344 | 0x35234f | 3 |
| 232 | 0x352350 | 0x35235b | 3 |
| 233 | 0x35235c | 0x352367 | 3 |
| 234 | 0x352368 | 0x352373 | 3 |
| 235 | 0x352374 | 0x35237f | 3 |
| 236 | 0x352380 | 0x35238b | 3 |
| 237 | 0x35238c | 0x352397 | 3 |
| 238 | 0x352398 | 0x3523a3 | 3 |
| 239 | 0x3523a4 | 0x3523af | 3 |
| 240 | 0x3523b0 | 0x3523bb | 3 |
| 241 | 0x3523bc | 0x3523c7 | 3 |
| 242 | 0x3523c8 | 0x3523d3 | 3 |
| 243 | 0x3523d4 | 0x3523df | 3 |
| 244 | 0x3523e0 | 0x3523eb | 3 |
| 245 | 0x3523ec | 0x3523f7 | 3 |
| 246 | 0x3523f8 | 0x352403 | 3 |
| 247 | 0x352404 | 0x35240f | 3 |
| 248 | 0x352410 | 0x35241b | 3 |
| 249 | 0x35241c | 0x352427 | 3 |
| 250 | 0x352428 | 0x352433 | 3 |
| 251 | 0x352434 | 0x35243f | 3 |
| 252 | 0x352440 | 0x35244b | 3 |
| 253 | 0x35244c | 0x352457 | 3 |
| 254 | 0x352458 | 0x352463 | 3 |
| 255 | 0x352464 | 0x35246f | 3 |
| 256 | 0x352470 | 0x35247b | 3 |
| 257 | 0x35247c | 0x352487 | 3 |
| 258 | 0x352488 | 0x352493 | 3 |
| 259 | 0x352494 | 0x35249f | 3 |
| 260 | 0x3524a0 | 0x3524ab | 3 |
| 261 | 0x3524ac | 0x3524b7 | 3 |
| 262 | 0x3524b8 | 0x3524c3 | 3 |
| 263 | 0x3524c4 | 0x3524cf | 3 |
| 264 | 0x3524d0 | 0x3524db | 3 |
| 265 | 0x3524dc | 0x3524e7 | 3 |
| 266 | 0x3524e8 | 0x3524f3 | 3 |
| 267 | 0x3524f4 | 0x3524ff | 3 |
| 268 | 0x352500 | 0x35250b | 3 |
| 269 | 0x35250c | 0x352517 | 3 |
| 270 | 0x352518 | 0x352523 | 3 |
| 271 | 0x352524 | 0x35252f | 3 |
| 272 | 0x352530 | 0x35253b | 3 |
| 273 | 0x35253c | 0x352547 | 3 |
| 274 | 0x352548 | 0x352553 | 3 |
| 275 | 0x352554 | 0x35255f | 3 |
| 276 | 0x352560 | 0x35256b | 3 |
| 277 | 0x35256c | 0x352577 | 3 |
| 278 | 0x352578 | 0x352583 | 3 |
| 279 | 0x352584 | 0x35258f | 3 |
| 280 | 0x352590 | 0x35259b | 3 |
| 281 | 0x35259c | 0x3525a7 | 3 |
| 282 | 0x3525a8 | 0x3525b3 | 3 |
| 283 | 0x3525b4 | 0x3525bf | 3 |
| 284 | 0x3525c0 | 0x3525cb | 3 |
| 285 | 0x3525cc | 0x3525d7 | 3 |
| 286 | 0x3525d8 | 0x3525e3 | 3 |
| 287 | 0x3525e4 | 0x3525ef | 3 |
| 288 | 0x3525f0 | 0x3525fb | 3 |
| 289 | 0x3525fc | 0x352607 | 3 |
| 290 | 0x352608 | 0x352613 | 3 |
| 291 | 0x352614 | 0x35261f | 3 |
| 292 | 0x352620 | 0x35262b | 3 |
| 293 | 0x35262c | 0x352637 | 3 |
| 294 | 0x352638 | 0x352643 | 3 |
| 295 | 0x352644 | 0x35264f | 3 |
| 296 | 0x352650 | 0x35265b | 3 |
| 297 | 0x35265c | 0x352667 | 3 |
| 298 | 0x352668 | 0x352673 | 3 |
| 299 | 0x352674 | 0x35267f | 3 |
| 300 | 0x352680 | 0x35268b | 3 |
| 301 | 0x35268c | 0x352697 | 3 |
| 302 | 0x352698 | 0x3526a3 | 3 |
| 303 | 0x3526a4 | 0x3526af | 3 |
| 304 | 0x3526b0 | 0x3526bb | 3 |
| 305 | 0x3526bc | 0x3526c7 | 3 |
| 306 | 0x3526c8 | 0x3526d3 | 3 |
| 307 | 0x3526d4 | 0x3526df | 3 |
| 308 | 0x3526e0 | 0x3526eb | 3 |
| 309 | 0x3526ec | 0x3526f7 | 3 |
| 310 | 0x3526f8 | 0x352703 | 3 |
| 311 | 0x352704 | 0x35270f | 3 |
| 312 | 0x352710 | 0x35271b | 3 |
| 313 | 0x35271c | 0x352727 | 3 |
| 314 | 0x352728 | 0x352733 | 3 |
| 315 | 0x352734 | 0x35273f | 3 |
| 316 | 0x352740 | 0x35274b | 3 |
| 317 | 0x35274c | 0x352757 | 3 |
| 318 | 0x352758 | 0x352763 | 3 |
| 319 | 0x352764 | 0x35276f | 3 |
| 320 | 0x352770 | 0x35277b | 3 |
| 321 | 0x35277c | 0x352787 | 3 |
| 322 | 0x352788 | 0x352793 | 3 |
| 323 | 0x352794 | 0x35279f | 3 |
| 324 | 0x3527a0 | 0x3527ab | 3 |
| 325 | 0x3527ac | 0x3527b7 | 3 |
| 326 | 0x3527b8 | 0x3527c3 | 3 |
| 327 | 0x3527c4 | 0x3527cf | 3 |
| 328 | 0x3527d0 | 0x3527db | 3 |
| 329 | 0x3527dc | 0x3527e7 | 3 |
| 330 | 0x3527e8 | 0x3527f3 | 3 |
| 331 | 0x3527f4 | 0x3527ff | 3 |
| 332 | 0x352800 | 0x35280b | 3 |
| 333 | 0x35280c | 0x352817 | 3 |
| 334 | 0x352818 | 0x352823 | 3 |
| 335 | 0x352824 | 0x35282f | 3 |
| 336 | 0x352830 | 0x35283b | 3 |
| 337 | 0x35283c | 0x352847 | 3 |
| 338 | 0x352848 | 0x352853 | 3 |
| 339 | 0x352854 | 0x35285f | 3 |
| 340 | 0x352860 | 0x35286b | 3 |
| 341 | 0x35286c | 0x352877 | 3 |
| 342 | 0x352878 | 0x352883 | 3 |
| 343 | 0x352884 | 0x35288f | 3 |
| 344 | 0x352890 | 0x35289b | 3 |
| 345 | 0x35289c | 0x3528a7 | 3 |
| 346 | 0x3528a8 | 0x3528b3 | 3 |
| 347 | 0x3528b4 | 0x3528bf | 3 |
| 348 | 0x3528c0 | 0x3528cb | 3 |
| 349 | 0x3528cc | 0x3528d7 | 3 |
| 350 | 0x3528d8 | 0x3528e3 | 3 |
| 351 | 0x3528e4 | 0x3528ef | 3 |
| 352 | 0x3528f0 | 0x3528fb | 3 |
| 353 | 0x3528fc | 0x352907 | 3 |
| 354 | 0x352908 | 0x352913 | 3 |
| 355 | 0x352914 | 0x35291f | 3 |
| 356 | 0x352920 | 0x35292b | 3 |
| 357 | 0x35292c | 0x352937 | 3 |
| 358 | 0x352938 | 0x352943 | 3 |
| 359 | 0x352944 | 0x35294f | 3 |
| 360 | 0x352950 | 0x35295b | 3 |
| 361 | 0x35295c | 0x352967 | 3 |
| 362 | 0x352968 | 0x352973 | 3 |
| 363 | 0x352974 | 0x35297f | 3 |
| 364 | 0x352980 | 0x35298b | 3 |
| 365 | 0x35298c | 0x352997 | 3 |
| 366 | 0x352998 | 0x3529a3 | 3 |
| 367 | 0x3529a4 | 0x3529af | 3 |
| 368 | 0x3529b0 | 0x3529bb | 3 |
| 369 | 0x3529bc | 0x3529c7 | 3 |
| 370 | 0x3529c8 | 0x3529d3 | 3 |
| 371 | 0x3529d4 | 0x3529df | 3 |
| 372 | 0x3529e0 | 0x3529eb | 3 |
| 373 | 0x3529ec | 0x3529f7 | 3 |
| 374 | 0x3529f8 | 0x352a03 | 3 |
| 375 | 0x352a04 | 0x352a0f | 3 |
| 376 | 0x352a10 | 0x352a1b | 3 |
| 377 | 0x352a1c | 0x352a27 | 3 |
| 378 | 0x352a28 | 0x352a33 | 3 |
| 379 | 0x352a34 | 0x352a3b | 2 |
| 380 | 0x352a3c | 0x352a3f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 6 | 11 |
| 6 | 12 |
| 6 | 13 |
| 6 | 14 |
| 5 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 15 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 4 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 29 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 28 | 40 |
| 40 | 41 |
| 41 | 42 |
| 41 | 43 |
| 41 | 44 |
| 41 | 45 |
| 40 | 46 |
| 40 | 47 |
| 40 | 48 |
| 40 | 49 |
| 3 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 52 | 57 |
| 52 | 58 |
| 52 | 59 |
| 52 | 60 |
| 51 | 61 |
| 61 | 62 |
| 62 | 63 |
| 62 | 64 |
| 64 | 65 |
| 64 | 66 |
| 66 | 67 |
| 61 | 68 |
| 68 | 69 |
| 69 | 70 |
| 69 | 71 |
| 71 | 72 |
| 68 | 73 |
| 73 | 74 |
| 73 | 75 |
| 75 | 76 |
| 50 | 77 |
| 77 | 78 |
| 78 | 79 |
| 78 | 80 |
| 80 | 81 |
| 80 | 82 |
| 82 | 83 |
| 77 | 84 |
| 84 | 85 |
| 84 | 86 |
| 84 | 87 |
| 84 | 88 |
| 84 | 89 |
| 84 | 90 |
| 84 | 91 |
| 84 | 92 |
| 84 | 93 |
| 84 | 94 |
| 84 | 95 |
| 2 | 96 |
| 96 | 97 |
| 97 | 98 |
| 98 | 99 |
| 99 | 100 |
| 99 | 101 |
| 99 | 102 |
| 99 | 103 |
| 98 | 104 |
| 98 | 105 |
| 98 | 106 |
| 98 | 107 |
| 97 | 108 |
| 97 | 109 |
| 97 | 110 |
| 97 | 111 |
| 97 | 112 |
| 97 | 113 |
| 97 | 114 |
| 97 | 115 |
| 97 | 116 |
| 97 | 117 |
| 97 | 118 |
| 97 | 119 |
| 97 | 120 |
| 97 | 121 |
| 97 | 122 |
| 97 | 123 |
| 96 | 124 |
| 124 | 125 |
| 125 | 126 |
| 126 | 127 |
| 126 | 128 |
| 128 | 129 |
| 125 | 130 |
| 125 | 131 |
| 125 | 132 |
| 125 | 133 |
| 125 | 134 |
| 125 | 135 |
| 125 | 136 |
| 125 | 137 |
| 125 | 138 |
| 125 | 139 |
| 125 | 140 |
| 124 | 141 |
| 141 | 142 |
| 142 | 143 |
| 143 | 144 |
| 143 | 145 |
| 145 | 146 |
| 142 | 147 |
| 142 | 148 |
| 142 | 149 |
| 142 | 150 |
| 142 | 151 |
| 141 | 152 |
| 152 | 153 |
| 153 | 154 |
| 152 | 155 |
| 152 | 156 |
| 152 | 157 |
| 152 | 158 |
| 152 | 159 |
| 152 | 160 |
| 152 | 161 |
| 152 | 162 |
| 152 | 163 |
| 152 | 164 |
| 1 | 165 |
| 165 | 166 |
| 166 | 167 |
| 167 | 168 |
| 168 | 169 |
| 168 | 170 |
| 170 | 171 |
| 167 | 172 |
| 167 | 173 |
| 167 | 174 |
| 167 | 175 |
| 166 | 176 |
| 176 | 177 |
| 177 | 178 |
| 177 | 179 |
| 177 | 180 |
| 177 | 181 |
| 177 | 182 |
| 177 | 183 |
| 176 | 184 |
| 176 | 185 |
| 176 | 186 |
| 176 | 187 |
| 176 | 188 |
| 176 | 189 |
| 176 | 190 |
| 176 | 191 |
| 176 | 192 |
| 176 | 193 |
| 176 | 194 |
| 176 | 195 |
| 176 | 196 |
| 176 | 197 |
| 176 | 198 |
| 176 | 199 |
| 176 | 200 |
| 176 | 201 |
| 165 | 202 |
| 202 | 203 |
| 203 | 204 |
| 203 | 205 |
| 203 | 206 |
| 203 | 207 |
| 203 | 208 |
| 203 | 209 |
| 203 | 210 |
| 203 | 211 |
| 202 | 212 |
| 202 | 213 |
| 202 | 214 |
| 202 | 215 |
| 202 | 216 |
| 202 | 217 |
| 202 | 218 |
| 202 | 219 |
| 202 | 220 |
| 202 | 221 |
| 202 | 222 |
| 202 | 223 |
| 202 | 224 |
| 202 | 225 |
| 202 | 226 |
| 202 | 227 |
| 202 | 228 |
| 202 | 229 |
| 202 | 230 |
| 202 | 231 |
| 202 | 232 |
| 202 | 233 |
| 202 | 234 |
| 202 | 235 |
| 202 | 236 |
| 202 | 237 |
| 202 | 238 |
| 202 | 239 |
| 202 | 240 |
| 202 | 241 |
| 202 | 242 |
| 202 | 243 |
| 202 | 244 |
| 202 | 245 |
| 202 | 246 |
| 202 | 247 |
| 202 | 248 |
| 202 | 249 |
| 202 | 250 |
| 202 | 251 |
| 202 | 252 |
| 202 | 253 |
| 202 | 254 |
| 202 | 255 |
| 202 | 256 |
| 202 | 257 |
| 202 | 258 |
| 202 | 259 |
| 202 | 260 |
| 202 | 261 |
| 202 | 262 |
| 202 | 263 |
| 202 | 264 |
| 202 | 265 |
| 202 | 266 |
| 202 | 267 |
| 202 | 268 |
| 202 | 269 |
| 202 | 270 |
| 202 | 271 |
| 202 | 272 |
| 202 | 273 |
| 202 | 274 |
| 202 | 275 |
| 202 | 276 |
| 202 | 277 |
| 202 | 278 |
| 202 | 279 |
| 202 | 280 |
| 202 | 281 |
| 202 | 282 |
| 202 | 283 |
| 0 | 284 |
| 284 | 285 |
| 285 | 286 |
| 286 | 287 |
| 287 | 288 |
| 287 | 289 |
| 287 | 290 |
| 287 | 291 |
| 287 | 292 |
| 287 | 293 |
| 287 | 294 |
| 287 | 295 |
| 287 | 296 |
| 286 | 297 |
| 286 | 298 |
| 286 | 299 |
| 286 | 300 |
| 286 | 301 |
| 286 | 302 |
| 286 | 303 |
| 286 | 304 |
| 286 | 305 |
| 286 | 306 |
| 286 | 307 |
| 286 | 308 |
| 286 | 309 |
| 285 | 310 |
| 310 | 311 |
| 311 | 312 |
| 312 | 313 |
| 312 | 314 |
| 312 | 315 |
| 312 | 316 |
| 311 | 317 |
| 311 | 318 |
| 311 | 319 |
| 311 | 320 |
| 311 | 321 |
| 311 | 322 |
| 311 | 323 |
| 311 | 324 |
| 310 | 325 |
| 310 | 326 |
| 310 | 327 |
| 310 | 328 |
| 310 | 329 |
| 310 | 330 |
| 310 | 331 |
| 310 | 332 |
| 310 | 333 |
| 310 | 334 |
| 284 | 335 |
| 335 | 336 |
| 0 | 337 |
| 0 | 338 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 6 | — | 5 | 0..4 | 14, 13, 12, 11, 7 | out_edges=5 |
| cfg_multiway | 40 | — | 5 | 0..4 | 49, 48, 47, 46, 41 | out_edges=5 |
| cfg_multiway | 41 | — | 5 | 0..4 | 45, 44, 43, 42, 337 | out_edges=5 |
| cfg_multiway | 52 | — | 5 | 0..4 | 60, 59, 58, 57, 53 | out_edges=5 |
| cfg_multiway | 84 | — | 12 | 0..11 | 95, 94, 93, 92, 91, 90, 89, 88, 87, 86, 85, 337 | out_edges=12 |
| cfg_multiway | 97 | — | 17 | 0..16 | 123, 122, 121, 120, 119, 118, 117, 116, 115, 114, 113, 112, 111, 110, 109, 10... | out_edges=17 |
| cfg_multiway | 98 | — | 5 | 0..4 | 107, 106, 105, 104, 99 | out_edges=5 |
| cfg_multiway | 99 | — | 5 | 0..4 | 103, 102, 101, 100, 337 | out_edges=5 |
| cfg_multiway | 125 | — | 12 | 0..11 | 140, 139, 138, 137, 136, 135, 134, 133, 132, 131, 130, 126 | out_edges=12 |
| cfg_multiway | 142 | — | 7 | 0..6 | 151, 150, 337, 149, 148, 147, 143 | out_edges=7 |
| cfg_multiway | 152 | — | 11 | 0..10 | 164, 163, 162, 161, 160, 159, 158, 157, 156, 155, 153 | out_edges=11 |
| cfg_multiway | 167 | — | 5 | 0..4 | 175, 174, 173, 172, 168 | out_edges=5 |
| cfg_multiway | 176 | — | 20 | 0..19 | 201, 200, 199, 337, 198, 197, 196, 195, 194, 193, 192, 191, 190, 189, 188, 18... | out_edges=20 |
| cfg_multiway | 177 | — | 7 | 0..6 | 183, 182, 181, 180, 179, 178, 337 | out_edges=7 |
| cfg_multiway | 202 | — | 74 | 0..73 | 283, 282, 337, 281, 280, 279, 278, 277, 276, 275, 274, 273, 272, 271, 270, 26... | out_edges=74 |
| cfg_multiway | 203 | — | 9 | 0..8 | 211, 210, 209, 208, 207, 206, 205, 204, 337 | out_edges=9 |
| cfg_multiway | 286 | — | 14 | 0..13 | 309, 308, 307, 306, 305, 304, 303, 302, 301, 300, 299, 298, 297, 287 | out_edges=14 |
| cfg_multiway | 287 | — | 10 | 0..9 | 296, 295, 294, 293, 292, 291, 290, 289, 288, 337 | out_edges=10 |
| cfg_multiway | 310 | — | 11 | 0..10 | 334, 333, 332, 331, 330, 329, 328, 327, 326, 325, 311 | out_edges=11 |
| cfg_multiway | 311 | — | 9 | 0..8 | 324, 323, 322, 321, 320, 319, 318, 317, 312 | out_edges=9 |
| cfg_multiway | 312 | — | 6 | 0..5 | 338, 316, 315, 314, 313, 337 | out_edges=6 |
| jump_table_candidate | 202 | 0x350e1c | None | unknown |  | PTRADD |
| indirect_branch | 152 | 0x350e7c | None | unknown |  | branchind_only |
| indirect_branch | 84 | 0x350ed0 | None | unknown |  | branchind_only |
| indirect_branch | 310 | 0x350f0c | None | unknown |  | branchind_only |
| indirect_branch | 176 | 0x350f48 | None | unknown |  | branchind_only |
| indirect_branch | 40 | 0x350f9c | None | unknown |  | branchind_only |
| indirect_branch | 40 | 0x350fcc | None | unknown |  | branchind_only |
| indirect_branch | 40 | 0x350ff8 | None | unknown |  | branchind_only |
| indirect_branch | 40 | 0x351028 | None | unknown |  | branchind_only |
| indirect_branch | 40 | 0x3510dc | None | unknown |  | branchind_only |
| indirect_branch | 40 | 0x351108 | None | unknown |  | branchind_only |
| indirect_branch | 40 | 0x351148 | None | unknown |  | branchind_only |
| indirect_branch | 40 | 0x351174 | None | unknown |  | branchind_only |
| indirect_branch | 40 | 0x3511a4 | None | unknown |  | branchind_only |
| indirect_branch | 40 | 0x3511d0 | None | unknown |  | branchind_only |
| indirect_branch | 40 | 0x3511f8 | None | unknown |  | branchind_only |
| indirect_branch | 40 | 0x351228 | None | unknown |  | branchind_only |
| indirect_branch | 6 | 0x351258 | None | unknown |  | branchind_only |
| indirect_branch | 40 | 0x35128c | None | unknown |  | branchind_only |
| indirect_branch | 40 | 0x3512e8 | None | unknown |  | branchind_only |
| indirect_branch | 98 | 0x351308 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ofEnum | typedef GLenum uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x100001e7, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    EnumString["EnumString"]
    None_callee[""]
    EnumString --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x100001e7, 8)` | `—` | `(unique, 0x100001e7, 8)` | `0x350dd8` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867888` | — | — | INDIRECTION | No | Yes |
| `0x88ae40` | — | — | DATA | No | Yes |
